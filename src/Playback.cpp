/* AVPE-INDEX BEGIN
 * Playback.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-nearest 3, filled-xbox 1, nearest 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EAD40  GPlayback::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000EADB0  GPlayback::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000EADD0  sub_000EADD0                                             [lifted]  [in: esi; pops 0]
 *   0x000EAE50  GPlayback::GetPlayback(CRecordedScript *)                [lifted]  [in: esi; pops 0; returns eax]
 *   0x000EAEC0  GPlayback::Playback(CRecordedScript *, float)            [lifted]  [in: esi; pops 4; returns eax]
 *   0x000EAF30  GPlayback::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x000EB0E0  GPlayback::OnReceiveMessage(CMessage *)                  [lifted]  [pops 4]
 *   0x000EB1A0  sub_000EB1A0                                             [lifted]  [in: ecx,edx; pops 0]
 *   0x0016EBD0  sub_0016EBD0                                             [verified] [pops 0]
 *   0x0016EC10  sub_0016EC10                                             [lifted]  [pops 0]
 *   0x0016ED20  sub_0016ED20                                             [verified] [pops 0]
 *   0x0016ED40  sub_0016ED40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EAEC0  GPlayback::Playback(CRecordedScript *, float) (esi: the
 * script; ret 4): a new playback object of the playback class
 * (0x2F6818, default 0x2F755C) set to run the script from the time. */
void sub_000EAEC0(void)
{
    avpe_verify_enter(0x000EAEC0);
    const uint32_t sc = reg(ESI);
    const float t = argf(0);
    uint32_t eax;
    bool none = false;
    {
        GuestPush s{g_ebx, g_edi};
        uint32_t cls = m32(0x002F6818);
        if (!cls) {
            cls = m32(0x002F755C);
            m32(0x002F6818) = cls;
        }
        if (!sc) {
            none = true;
            eax = 0;
        } else {
            eax = gcall_at(0x000EAEEA, 0x000D6BB0, 0, {}, regs().set(EDI, cls).set(EBX, 0).set(ESI, sc));
            if (eax)
                eax = gcall(m32(eax + 0x10), 12, {0, 0, 0}, regs().set(EDX, eax).set(ECX, 0).set(EBX, 0).set(EDI, cls).set(ESI, sc));
        }
    }
    if (!none) {
        m32(eax + 0x34) = sc;
        m32(eax + 0x48) = hand::Fb((float)((double)t + mf(sc + 4)));
        m32(eax + 0x44) = m32(sc + 8);
        uint32_t ecx = sc + 0xC;
        m32(eax + 0x38) = ecx;
        m32(eax + 0x3C) = ecx;
        g_edx = m32(ecx);
        ecx += 4;
        m32(eax + 0x40) = g_edx;
        m32(eax + 0x38) = ecx;
        g_ecx = ecx;
    }
    ret(eax, 4);
    avpe_verify_exit(0x000EAEC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EADD0  (esi: a script or 0) destroys every playback object (of
 * the playback class 0x2F6818) running that script, or all of them,
 * restarting the object search (0x289DFC.., 0xD7A20) after each. */
void sub_000EADD0(void)
{
    avpe_verify_enter(0x000EADD0);
    const uint32_t sc = reg(ESI);
    uint32_t cls = m32(0x002F6818);
    if (!cls) {
        cls = m32(0x002F755C);
        m32(0x002F6818) = cls;
    }
    uint32_t eax;
    for (;;) {
        g_ecx = m32(0x0027CF60);
        g_edx = ~cls;
        m32(0x00289E08) = g_ecx;
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 4;
        if (g_edx) {
            m32(0x00289E00) = 6;
            m32(0x00289DFC) = cls;
        }
        eax = gcall(0x000D7A20, 0, {}, regs().set(EAX, cls));
        while (eax && sc && m32(eax + 0x34) != sc)
            eax = gcall(0x000D7A20, 0, {});
        if (!eax) break;
        vcall(eax, VS_Destroy, 0, {}, regs().set(EDX, m32(eax)));
        cls = m32(0x002F6818);
    }
    ret(eax, 0);
    avpe_verify_exit(0x000EADD0);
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
/* 0x000EB0E0  OnReceiveMessage__9GPlaybackFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EB0E0(void)
{
    avpe_verify_enter(0x000EB0E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = MEM32(esi);
    eax = eax - 0x1001B;
    if ((((uint32_t)(eax)) == 0)) goto loc_000EB18D; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) == 0)) goto loc_000EB14E; /* je: equal / zero */

    eax = eax - 3;
    if ((((uint32_t)(eax)) == 0)) goto loc_000EB100; /* je: equal / zero */

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000EB0E0); return; } /* ret 4 */

loc_000EB100: ;
    eax = MEM32(esi + 0xC);
    if (eax != 0) goto loc_000EB114; /* jne: not equal / not zero */

    PUSH32(esp, 0x21421C); /* "Playback doesn't know what to create!" */
    PUSH32(esp, 0x000EB111u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000EB114: ;
    eax = MEM32(esi + 0x10);
    if (eax == 0) goto loc_000EB139; /* je: equal / zero */

    edx = MEM32(esi + 0xC);
    MEM32(esp + 8) = eax;
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000EB133u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000EB0E0); return; } /* ret 4 */

loc_000EB139: ;
    eax = MEM32(0x27CF24);
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000EB148u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000EB0E0); return; } /* ret 4 */

loc_000EB14E: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    ecx = esi + 0x10;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000EB173; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000EB173; /* jp: parity */

    ecx = 0; /* xor self */

loc_000EB173: ;
    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, edx);
    esi = esp + 0x10;
    PUSH32(esp, 0x000EB187u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000EB0E0); return; } /* ret 4 */

loc_000EB18D: ;
    eax = MEM32(esi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EB195u); RECOMP_ICALL_SAFE(0x000F0BA0u, _icall_esp); /* manual call 0x000F0BA0 */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000EB0E0); return; } /* ret 4 */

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
/* 0x000EAF30  Process__9GPlaybackFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EAF30(void)
{
    avpe_verify_enter(0x000EAF30);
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

    esp = esp - 8;
    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x48)); /* fsub dword ptr [esi + 0x48] */
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x40);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EB0CD; /* jp: parity */

    ebp = 0; /* xor self */

loc_000EAF60: ;
    eax = MEM32(edi + 4);
    if (eax == ebp) goto loc_000EAF91; /* je: equal / zero */

    ecx = MEM32(0x27CF60);
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = ebp;
    MEM32(0x289E00) = 0xC;
    MEM32(0x289DFC) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EAF8Du); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != ebp) goto loc_000EAF93; /* jne: not equal / not zero */

loc_000EAF91: ;
    eax = esi;

loc_000EAF93: ;
    fp_push(MEMF(edi)); /* fld float */
    eax = MEM32(eax + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    ebx = edi + 0xC;
    MEM32(ebx + 4) = eax;
    eax = MEM32(esi + 0x40);
    eax = eax + 8;
    MEMF(0x2F681C) = (float)fp_top(); fp_pop(); /* fstp */
    if (((MEM16(eax) & 0xFFFFu)) == (((uint32_t)(LO16(ebp)) & 0xFFFFu))) goto loc_000EAFF3; /* je: equal / zero */

    edi = (uint32_t)(int32_t)SMEM16(eax);
    edx = MEM32(0x27CF60);
    edi = edi + eax;
    eax = MEM32(edi);
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = ebp;
    MEM32(0x289E00) = 0xC;
    MEM32(0x289DFC) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EAFDFu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebp) goto loc_000EAFEA; /* je: equal / zero */

    ecx = MEM32(eax + 0x18);
    MEM32(edi) = ecx;
    goto loc_000EAFEC;

loc_000EAFEA: ;
    MEM32(edi) = ebp;

loc_000EAFEC: ;
    edx = MEM32(esi + 0x40);
    MEM16(edx + 8) = LO16(ebp);

loc_000EAFF3: ;
    eax = MEM32(esi + 0x40);
    eax = eax + 0xA;
    if (((MEM16(eax) & 0xFFFFu)) == (((uint32_t)(LO16(ebp)) & 0xFFFFu))) goto loc_000EB03F; /* je: equal / zero */

    edi = (uint32_t)(int32_t)SMEM16(eax);
    ecx = MEM32(edi + eax);
    edi = edi + eax;
    eax = MEM32(0x27CF60);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = ebp;
    MEM32(0x289E00) = 0xC;
    MEM32(0x289DFC) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EB02Bu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebp) goto loc_000EB036; /* je: equal / zero */

    edx = MEM32(eax + 0x18);
    MEM32(edi) = edx;
    goto loc_000EB038;

loc_000EB036: ;
    MEM32(edi) = ebp;

loc_000EB038: ;
    eax = MEM32(esi + 0x40);
    MEM16(eax + 0xA) = LO16(ebp);

loc_000EB03F: ;
    ecx = MEM32(ebx + 4);
    edx = ecx;
    edx = edx >> 0x10;
    edi = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(edi);
    MEM32(esp + 0x14) = ecx;
    PUSH32(esp, ebx);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x000EB05Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EB057u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EB066; /* je: equal / zero */

    edx = MEM32(edi);
    PUSH32(esp, ebx);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x000EB066u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EB063u); } /* indirect call */
    }

loc_000EB066: ;
    eax = MEM32(esi + 0x38);
    ecx = MEM32(eax);
    eax = eax + 4;
    edi = ecx;
    MEM32(esi + 0x40) = ecx;
    MEM32(esi + 0x38) = eax;
    if (edi == ebp) goto loc_000EB097; /* je: equal / zero */

    edx = ecx;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EAF60; /* jnp: not parity */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000EAF30); return; } /* ret */

loc_000EB097: ;
    eax = MEM32(esi + 0x44);
    if (eax != ebp) goto loc_000EB0AF; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000EB0A5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EB0A2u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000EAF30); return; } /* ret */

loc_000EB0AF: ;
    ecx = MEM32(0x2F689C);
    eax--;
    MEM32(esi + 0x44) = eax;
    eax = MEM32(esi + 0x3C);
    MEM32(esi + 0x38) = eax;
    MEM32(esi + 0x48) = ecx;
    edx = MEM32(eax);
    eax = eax + 4;
    MEM32(esi + 0x40) = edx;
    MEM32(esi + 0x38) = eax;

loc_000EB0CD: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000EAF30); return; } /* ret */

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
/* 0x000EAE50  GetPlayback__9GPlaybackFP15CRecordedScript
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EAE50(void)
{
    avpe_verify_enter(0x000EAE50);

    eax = MEM32(0x2F6818);
    if (eax != 0) goto loc_000EAE63; /* jne: not equal / not zero */

    eax = MEM32(0x2F755C);
    MEM32(0x2F6818) = eax;

loc_000EAE63: ;
    ecx = MEM32(0x27CF60);
    edx = eax;
    edx = ~edx;
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (edx == 0) goto loc_000EAE9A; /* je: equal / zero */

    MEM32(0x289E00) = 6;
    MEM32(0x289DFC) = eax;

loc_000EAE9A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EAE9Fu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000EAEB5; /* je: equal / zero */

loc_000EAEA3: ;
    if (esi == 0) goto loc_000EAEB7; /* je: equal / zero */

    if (MEM32(eax + 0x34) == esi) goto loc_000EAEB7; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EAEB1u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000EAEA3; /* jne: not equal / not zero */

loc_000EAEB5: ;
    eax = 0; /* xor self */

loc_000EAEB7: ;
    esp += 4; { avpe_verify_exit(0x000EAE50); return; } /* ret */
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
/* 0x0016EC10  sub_0016EC10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016EC10(void)
{
    avpe_verify_enter(0x0016EC10);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0x2F7E30;
    edi = 8;

loc_0016EC20: ;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0016EC27u); RECOMP_ICALL_SAFE(0x000E9B70u, _icall_esp); /* manual call 0x000E9B70 */
    }

    esi = esi + 0x210;
    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_0016EC20; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0016EC10); return; } /* ret */

    g_seh_ebp = ebp; sub_0016EC40(); { avpe_verify_exit(0x0016EC10); return; } /* fallthrough 0x0016EC40 */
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

/* 0x000EAD40  GPlayback::Create (generated: tools/classgen.py) */
void sub_000EAD40(void)
{
    avpe_verify_enter(0x000EAD40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C, classgen::InlineObject{0x0022F75C});
    avpe_probe_note_va(0x000EAD40, r);
    ret(r, 12);
    avpe_verify_exit(0x000EAD40);
}

/* 0x000EADB0  GPlayback::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EADB0(void)
{
    avpe_verify_enter(0x000EADB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F755C}, 0x00014250), 4);
    avpe_verify_exit(0x000EADB0);
}

/* 0x000EB1A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EB1A0(void)
{
    avpe_verify_enter(0x000EB1A0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    uint32_t result = 0;
    uint32_t vEB1A4 = 0;
    uint32_t rEB1BF = 0;
    if (self) {
        vEB1A4 = m32(self + 0x8);
        m32(self) = 0x2141B8;   /* CRecordedScript vtable */
        if ((int32_t)vEB1A4 < (int32_t)0) {
            m32(self + 0x8) = ((uint32_t)((uint32_t)in_edx | 0xFFFFFFFF) - vEB1A4);
        } else {
            { GuestFrame pushed(4); rEB1BF = gcall_at(0x000EB1C4, 0x000EAEC0, 4, {0}, regs().set(ECX, self).set(ESI, self)); }   /* GPlayback::Playback(CRecordedScript *, float) */
        }
    } else {
        result = in_eax;
    }
    if (self && (int32_t)vEB1A4 < (int32_t)0) {
        result = vEB1A4;
    }
    if (self && (int32_t)vEB1A4 >= (int32_t)0) {
        result = rEB1BF;
    }
    ret(result, 0);
    avpe_verify_exit(0x000EB1A0);
}

/* 0x0016EBD0  static initialiser: "CInputTrigger" = the name table's entry for it */
void sub_0016EBD0(void)
{
    avpe_verify_enter(0x0016EBD0);
    classgen::NameEntry(AVPE_STR(0x00214480, "CInputTrigger"), 0x002FB930, 0xE8430);
    ret_void(0);
    avpe_verify_exit(0x0016EBD0);
}

/* 0x0016ED20  static initialiser: GPlayback class id = GObject::AddClassId("GPlayback", Create, 0x80808000, ...) */
void sub_0016ED20(void)
{
    avpe_verify_enter(0x0016ED20);
    m32(0x002F755C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00214244, "GPlayback"), 0x000EAD40, 0x80808000, 0x002CC7A4});
    ret_void(0);
    avpe_verify_exit(0x0016ED20);
}

/* 0x0016ED40  static initialiser: "CRecordedScript" = the name table's entry for it */
void sub_0016ED40(void)
{
    avpe_verify_enter(0x0016ED40);
    classgen::NameEntry(AVPE_STR(0x0021420C, "CRecordedScript"), 0x002F7560, 0xEB1A0);
    ret_void(0);
    avpe_verify_exit(0x0016ED40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
