/* AVPE-INDEX BEGIN
 * TextureBlock.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 5, inferred 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x001380C0  CTextureBlock::Free()                                    [verified] [in: esi; pops 0]
 *   0x00138120  sub_00138120                                             [verified] [in: eax,esi; pops 20]
 *   0x001382E0  sub_001382E0                                             [verified] [in: ecx; pops 0]
 *   0x001382F0  sub_001382F0                                             [verified] [pops 4]
 *   0x001383E0  sub_001383E0                                             [lifted]  [in: ecx; pops 0]
 *   0x001383F0  sub_001383F0                                             [lifted]  [pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
#include "avpe/ZArray.h"

/* CTextureBlock (esi in all of these): +4 its CInternalTexture (layout in
 * TextureManager.cpp). */
namespace {
const uint32_t D3DResource_Release = 0x00170F10, D3DDevice_CreateTexture = 0x00171090, D3DTexture_LockRect = 0x00171140;
}

extern "C" {

/* 0x001380C0  CTextureBlock::Free(): the memory copy, the D3D texture and
 * the record. */
void sub_001380C0(void)
{
    avpe_verify_enter(0x001380C0);
    uint32_t blk = reg(ESI);
    uint32_t tex = m32(blk + 4);
    if (m32(tex + 0x24)) ZFree(m32(tex + 0x24));
    m32(m32(blk + 4) + 0x24) = 0;
    uint32_t d3d = m32(m32(blk + 4));
    if (d3d) {
        gcall(D3DResource_Release, 4, {d3d});
        if (m32(blk + 4)) ZFree(m32(blk + 4));
    }
    ret_void(0);
    avpe_verify_exit(0x001380C0);
}

/* 0x00138120  CTextureBlock::Create(width in eax; height, bits per pixel,
 * flags, sysmem, unused): (re)makes the block's texture. Nothing changes
 * (returns 1) when size, depth and flags match and, if a memory copy is
 * asked for, one exists. Otherwise the old texture goes; only a 16-bit
 * texture with flag 2 and no memory copy is made (format 0x1D, one level,
 * locked at once so +4 holds its bits): returns 1, else 0. Out of memory for
 * the record is fatal. */
void sub_00138120(void)
{
    avpe_verify_enter(0x00138120);
    uint32_t blk = reg(ESI), w = reg(EAX);
    uint32_t h = arg(0), bpp = arg(1), flags = arg(2), sysmem = arg(3);
    uint8_t ok;
    {
        GuestFrame frame(8);
        GuestPush saves{g_ebx, g_ebp, g_edi};                   /* push ebx, ebp, edi */
        const uint32_t L = g_esp;
        if (!m32(blk + 4)) {
            uint32_t p = gcall_at(0x00138143, 0x000DC4D0, 12, {0x002CC2E4, 0x30, 0x10});   /* ZPool_Alloc */
            if (!p) {
                gcall_at(0x00138151, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
                p = 0;
            }
            m32(blk + 4) = p;
            for (uint32_t o : {4u, 8u, 0xCu, 0x14u, 0x18u, 0x10u, 0x1Cu}) m32(m32(blk + 4) + o) = 0;
            m8(m32(blk + 4) + 0x2C) = 0;
            m8(m32(blk + 4) + 0x2D) = 0;
            for (uint32_t o : {0u, 0x24u, 0x20u, 0x28u}) m32(m32(blk + 4) + o) = 0;
        }
        uint32_t tex = m32(blk + 4);
        bool changed = !(m32(tex + 8) == w && m32(tex + 0xC) == h && m32(tex + 0x18) == bpp);
        bool keep = (!sysmem || m32(tex + 0x24)) && flags == m32(tex + 0x20) && !changed;
        if (keep) {
            ok = 1;
        } else {
            if (m32(tex)) gcall(D3DResource_Release, 4, {m32(tex)});
            m32(m32(blk + 4)) = 0;
            if (uint32_t mem = m32(m32(blk + 4) + 0x24)) ZFree(mem);
            m32(m32(blk + 4) + 0x24) = 0;
            if (sysmem || !(flags & 2) || bpp != 0x10) {
                ok = 0;
            } else {
                tex = m32(blk + 4);
                m32(tex + 0x1C) = 0x1D;
                m32(tex + 0x20) = flags;
                m32(tex + 0x18) = 0x10;
                m32(tex + 0x24) = 0;
                m32(tex + 0x28) = 0;
                m32(tex + 8) = w;
                m32(tex + 0xC) = h;
                m32(tex + 0x10) = (uint32_t)((int32_t)(m32(tex + 0x18) * m32(tex + 8)) >> 3);
                m32(tex + 0x14) = 1;
                m8(tex + 0x2C) = 0;
                m8(tex + 0x2D) = 0;
                tex = m32(blk + 4);
                m32(tex) = gcall(D3DDevice_CreateTexture, 28, {m32(tex + 8), m32(tex + 0xC), 1, m32(tex + 0x14), 0, m32(tex + 0x1C), 3});
                if (uint32_t d3d = m32(m32(blk + 4))) {
                    gcall(D3DTexture_LockRect, 20, {d3d, 0, L + 0xC, 0, 0});
                    m32(m32(blk + 4) + 4) = m32(L + 0x10);   /* the locked rectangle's bits */
                }
                ok = 1;
            }
        }
    }
    ret_al(ok, 20);
    avpe_verify_exit(0x00138120);
}

/* 0x001382E0  constructor thunk for the static below (null: nothing). */
void sub_001382E0(void)
{
    avpe_verify_enter(0x001382E0);
    uint32_t self = reg(ECX);
    if (self) {
        gcall_at(0x001382EA, 0x001382F0, 4, {self});
    }
    ret_void(0);
    avpe_verify_exit(0x001382E0);
}

/* 0x001382F0  the start-up screen clearer's constructor (vtable 0x207484):
 * presents four empty frames so no stale picture shows, with the device's
 * 0x10 flag set meanwhile (when it has more than four buffers). Each frame:
 * begin (0x12DD00), clear (0x12E090), reset the matrix stack, an empty sprite
 * batch, end (0x12E130); a failed end resets the busy flag and the pending
 * fence (0x13C890) and waits (0x175CE0). */
void sub_001382F0(void)
{
    avpe_verify_enter(0x001382F0);
    uint32_t self = arg(0);
    uint32_t entry = g_esp, ebp0 = g_ebp;
    g_esp -= 4; m32(g_esp) = ebp0;              /* push ebp; mov ebp, esp */
    const uint32_t EBP = g_esp;
    g_esp -= 4;                                 /* push ecx: the counter */
    g_esp -= 12;                                /* push ebx, esi, edi */
    m32(self) = 0x00207484;
    uint32_t dev = m32(0x002FFDEC);
    if ((int32_t)m32(dev + 0x7C) > 4 && m32(dev + 0x80) + 0x180)
        m32(m32(dev + 0x80) + 0x180 + 4) |= 0x10;
    m32(EBP - 4) = 4;
    do {
        gcall_at(0x00138339, 0x0012DD00, 4, {m32(0x002FFDEC)});
        gcall_at(0x00138346, 0x0012E090, 0, {}, regs().set(EAX, 4).set(EDX, m32(0x002FFDEC)));
        m32(0x002F7E18) = 4;
        m32(0x002F7E14) = 0;
        if (m32(0x002F7E10) != 4) {
            m32(0x002F7E00) = 0;
            m32(0x002F7E10) = 4;
        }
        gcall_at(0x00138378, 0x0013CC00, 24, {0, self + 4, 0x0027E12C, 0, 0, 0x18}, regs().set(EAX, 0));
        if (!gcall_at(0x00138383, 0x0012E130, 4, {m32(0x002FFDEC)})) {
            if (m32(0x002D01B8)) m32(0x002D01B8) = 0;
            if (uint32_t fence = m32(0x002F64CC)) gcall_at(0x001383A4, 0x0013C890, 4, {fence});
            gcall_at(0x001383AA, 0x00175CE0, 4, {0});
        }
        m32(EBP - 4) = m32(EBP - 4) - 1;
    } while (m32(EBP - 4));
    dev = m32(0x002FFDEC);
    if ((int32_t)m32(dev + 0x7C) > 4 && m32(dev + 0x80) + 0x180)
        m32(m32(dev + 0x80) + 0x180 + 4) &= ~0x10u;
    g_esp = entry;
    g_ebp = ebp0;
    ret(self, 4);
    avpe_verify_exit(0x001382F0);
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
/* 0x001383F0  sub_001383F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001383F0(void)
{
    avpe_verify_enter(0x001383F0);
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

    esp = esp - 0x90;
    edx = MEM32(esp + 0x94);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(MEM16(edx + 0x48)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + 0x48), LO16(ebx) (16-bit) */
    MEM32(edx) = 0x2073E4;
    MEM32(esp + 0x48) = ebx;
    if (CMP_LE(_fas, _fbs)) goto loc_001389A9; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x3C) = ebx;
    goto loc_00138420;

loc_00138420: ;
    ebp = MEM32(edx + 0x4C);
    ecx = MEM32(esp + 0x3C);
    eax = MEM32(ebp + ecx + 0xC);
    ebp = ebp + ecx;
    MEM32(esp + 0x80) = ebp;
    if (eax == ebx) goto loc_00138986; /* je: equal / zero */

    eax = ZX16(MEM16(ebp + 0x1E));
    esi = ZX16(MEM16(ebp + 0x2E));
    ecx = ZX16(MEM16(ebp + 0x28));
    edi = ZX16(MEM16(ebp + 0x24));
    ecx = ecx + esi * 8;
    esi = MEM32(ebp + 8);
    ecx = ecx - eax;
    MEM32(esp + 0x50) = ecx;
    ecx = ZX16(MEM16(ebp + 0x2C));
    ecx = ecx - eax;
    edi = edi - eax;
    esi = esi + eax;
    _fa = (uint32_t)(MEM32(ebp + 4)); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(ebp + 4), ebx (32-bit) */
    MEM32(esp + 0x90) = ecx;
    MEM32(esp + 0x34) = ebx;
    if (CMP_LE(_fas, _fbs)) goto loc_00138986; /* jle: less or equal (signed <=) */

    goto loc_00138480;

loc_00138480: ;
    edx = MEM32(ebp + 0xC);
    MEM32(esp + 0x10) = 1;
    MEM32(esp + 0x4C) = edx;

loc_00138490: ;
    eax = (uint32_t)(int32_t)SMEM16(edx + 6);
    ecx = edx + 6;
    eax = eax + ecx;
    if (TEST_Z(((uint32_t)(MEM8(edx + 0xA)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_00138550; /* je: equal / zero */

    ecx = (uint32_t)(int32_t)SMEM8(eax + 0xD);
    ebx = ZX16(MEM16(ebp + 0x2E));
    if (ecx != ebx) goto loc_00138550; /* jne: not equal / not zero */

    eax = (uint32_t)(int32_t)SMEM8(eax + 0xC);
    ecx = ZX16(MEM16(ebp + 0x24));
    edi = eax + eax * 2;
    eax = ZX16(MEM16(ebp + 0x1E));
    edi = edi << 2;
    edi = edi - eax;
    edi = edi + ecx;
    ecx = ZX16(MEM16(edx));
    ebx = 0; /* xor self */
    eax = edx + 0xC;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x7C) = ecx;
    if ((int32_t)ecx <= 0) goto loc_00138550; /* jle: less or equal (signed <=) */

loc_001384E0: ;
    ecx = MEM32(esp + 0x10);
    if (ecx == 0) goto loc_00138550; /* je: equal / zero */

    edx = ZX16(MEM16(edx + 2));
    ecx = 3;
    if ((int32_t)edx > (int32_t)ebx) goto loc_001384FB; /* jg: greater (signed >) */

    ecx = ZX16(MEM16(eax));
    eax = eax + 2;

loc_001384FB: ;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x30) = 0;
    if ((int32_t)ecx <= 0) goto loc_0013853B; /* jle: less or equal (signed <=) */

    goto loc_00138510;

loc_00138510: ;
    edx = MEM32(esp + 0x10);
    if (edx == 0) goto loc_0013853B; /* je: equal / zero */

    edx = ZX16(MEM16(eax));
    ebx = MEM32(esp + 0x34);
    eax = eax + 2;
    if (edx != ebx) goto loc_0013852E; /* jne: not equal / not zero */

    MEM32(esp + 0x10) = 0;

loc_0013852E: ;
    edx = MEM32(esp + 0x30);
    edx++;
    MEM32(esp + 0x30) = edx;
    if ((int32_t)edx < (int32_t)ecx) goto loc_00138510; /* jl: less (signed <) */

loc_0013853B: ;
    ebx = MEM32(esp + 0x2C);
    ecx = MEM32(esp + 0x7C);
    edx = MEM32(esp + 0x4C);
    ebx++;
    MEM32(esp + 0x2C) = ebx;
    if ((int32_t)ebx < (int32_t)ecx) goto loc_001384E0; /* jl: less (signed <) */

loc_00138550: ;
    ecx = (uint32_t)(int32_t)SMEM16(edx + 4);
    eax = edx + 4;
    edx = (uint32_t)(int32_t)SMEM16(eax);
    edx = edx + eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x4C) = edx;
    if (eax == 0) goto loc_00138575; /* je: equal / zero */

    if (ecx != 0) goto loc_00138490; /* jne: not equal / not zero */

    goto loc_00138969;

loc_00138575: ;
    eax = MEM32(esp + 0x38);
    ebx = ZX16(MEM16(eax));
    edx = MEM32(esp + 0x34);
    eax = eax + 2;
    if (ebx != edx) goto loc_0013858D; /* jne: not equal / not zero */

    ebx = ZX16(MEM16(eax));
    eax = eax + 2;

loc_0013858D: ;
    ecx = ZX16(MEM16(eax));
    eax = eax + 2;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x38) = eax;
    if (ecx != edx) goto loc_001385AD; /* jne: not equal / not zero */

    ecx = ZX16(MEM16(eax));
    eax = eax + 2;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x38) = eax;

loc_001385AD: ;
    ecx = ZX16(MEM16(ebp + 0x1C));
    edx = ZX16(MEM16(ebp + 0x1E));
    ebp = MEM32(ebp + 8);
    eax = ecx;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(esp + 0x30));
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    eax = eax + ebp;
    eax = eax + edx;
    ebx = MEM32(esp + 0x50);
    ecx = ecx + ebp;
    fp_push(MEMF(eax)); /* fld float */
    ecx = ecx + edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + ebx)); /* fsub dword ptr [esi + ebx] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + ebx + 4)); /* fsub dword ptr [esi + ebx + 4] */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    edx = MEM32(esp + 0x40);
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 8)); /* fmul dword ptr [esi + edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi + 4)); /* fmul dword ptr [esi + edi + 4] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + edi)); /* fmul dword ptr [esi + edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + ebx)); /* fsub dword ptr [esi + ebx] */
    fp_push(MEMF(ecx + ebx + 4)); /* fld float */
    ecx = MEM32(esp + 0x44);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + ebx + 4)); /* fsub dword ptr [esi + ebx + 4] */
    ebx = MEM32(esp + 0x48);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00138789; /* jnp: not parity */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / g_fp_stack[(g_fp_top + 2) & 7]); /* fdiv st(2) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x70);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x14) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    MEM32(esp + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    goto loc_00138799;

loc_00138789: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = ebx;

loc_00138799: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001387BE; /* jp: parity */

    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    goto loc_001387C2;

loc_001387BE: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */

loc_001387C2: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00138871; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x64);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x20) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x68);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x6C);
    fp_push(MEMF(esp + 0x64)); /* fld float */
    MEM32(esp + 0x28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    goto loc_0013887F;

loc_00138871: ;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = ebx;

loc_0013887F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001388A4; /* jp: parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    goto loc_001388AC;

loc_001388A4: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_push(MEMF(esp + 0x28)); /* fld float */

loc_001388AC: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    PUSH32(esp, 0x001388EDu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    ebx = MEM32(esp + 0x90);
    MEM16(esi + ebx) = LO16(eax);
    PUSH32(esp, 0x00138907u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    MEM16(esi + ebx + 2) = LO16(eax);
    PUSH32(esp, 0x0013891Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    MEM16(esi + ebx + 4) = LO16(eax);
    PUSH32(esp, 0x0013892Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM16(esi + ebx + 6) = LO16(eax);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    PUSH32(esp, 0x00138943u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252130)); /* fmul dword ptr [0x252130] */
    MEM16(esi + ebx + 8) = LO16(eax);
    PUSH32(esp, 0x00138957u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebp = MEM32(esp + 0x80);
    MEM16(esi + ebx + 0xA) = LO16(eax);
    ecx = ZX16(MEM16(ebp + 0x1C));
    esi = esi + ecx;

loc_00138969: ;
    eax = MEM32(esp + 0x34);
    ecx = MEM32(ebp + 4);
    eax++;
    MEM32(esp + 0x34) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00138480; /* jl: less (signed <) */

    edx = MEM32(esp + 0xA4);
    ebx = 0; /* xor self */

loc_00138986: ;
    eax = MEM32(esp + 0x54);
    edi = MEM32(esp + 0x3C);
    ecx = (uint32_t)(int32_t)SMEM16(edx + 0x48);
    eax++;
    edi = edi + 0x34;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x3C) = edi;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00138420; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_001389A9: ;
    eax = edx;
    POP32(esp, ebx);
    esp = esp + 0x90;
    esp += 8; { avpe_verify_exit(0x001383F0); return; } /* ret 4 */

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

/* 0x001383E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001383E0(void)
{
    avpe_verify_enter(0x001383E0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r1383E5 = 0;
    if (self) {
        r1383E5 = gcall_at(0x001383EA, 0x001383F0, 4, {self}, regs().set(ECX, self));
    } else {
        result = in_eax;
    }
    if (self) {
        result = r1383E5;
    }
    ret(result, 0);
    avpe_verify_exit(0x001383E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
