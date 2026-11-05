/* AVPE-INDEX BEGIN
 * SkullCountGoalAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 2, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A7140  GSkullCountGoalAction::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000A7190  sub_000A7190                                             [verified] [pops 0]
 *   0x000A71A0  GSkullCountGoalAction::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000A71F0  sub_000A71F0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000A7250  GSkullCountGoalAction::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x000A7560  GSkullCountGoalAction::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x00168E60  sub_00168E60                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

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
/* 0x000A7560  Process__21GSkullCountGoalActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A7560(void)
{
    avpe_verify_enter(0x000A7560);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x114;
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + 0x78);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    ecx = MEM32(ebp + 0x39C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(eax + 0x484);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (ecx == eax) goto loc_000A7A81; /* je: equal / zero */

    edi = MEM32(ebp + 0x180);
    ebx = 0; /* xor self */
    esi = 0; /* xor self */
    MEM32(ebp + 0x39C) = eax;
    if ((int32_t)edi <= (int32_t)ebx) goto loc_000A75E4; /* jle: less or equal (signed <=) */

loc_000A75A0: ;
    ecx = MEM32(ebp + 0x180);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_000A75BA; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebx) goto loc_000A75BA; /* jl: less (signed <) */

    edx = MEM32(ebp + 0x17C);
    eax = edx + esi * 4;
    goto loc_000A75C0;

loc_000A75BA: ;
    eax = ebp + 0x188;

loc_000A75C0: ;
    eax = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x281E38);
    PUSH32(esp, 0x281604);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A75D4u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    MEM32(esp + 0x20) = eax;
    if (eax != ebx) goto loc_000A7600; /* jne: not equal / not zero */

    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_000A75A0; /* jl: less (signed <) */

loc_000A75E4: ;
    ecx = ebp;
    MEM32(ebp + 0x39C) = 0xFFFFFFFFu;
    PUSH32(esp, 0x000A75F5u); RECOMP_ABI_CALL(0x000A6BF0u, lfn(0x000A6BF0u)); /* Process__11GGoalActionFv */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x114;
    esp += 4; { avpe_verify_exit(0x000A7560); return; } /* ret */

loc_000A7600: ;
    ecx = MEM32(esp + 0x20);
    eax = ebp + 0x29C;
    MEM32(esp + 0x10) = eax;
    MEM8(eax) = LO8(ebx);
    eax = MEM32(ecx + 0x24C);
    MEM8(esp + 0x24) = LO8(ebx);
    if (eax == ebx) goto loc_000A7722; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    ecx = MEM32(edx + 0x488);
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000A7722; /* jle: less or equal (signed <=) */

    eax = eax - ecx;
    PUSH32(esp, eax);
    eax = esp + 0x18;
    PUSH32(esp, 0x2297C4); /* " %d " */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A7646u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(ebp + 0x27C);
    esp = esp + 0xC;
    if (eax == ebx) goto loc_000A767B; /* je: equal / zero */

    edx = eax;

loc_000A7655: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7655; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;

loc_000A7663: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7663; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A767B: ;
    eax = esp + 0x14;
    esi = eax;

loc_000A7681: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7681; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - esi;
    edi--;

loc_000A7690: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7690; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    eax = MEM32(ebp + 0x280);
    ecx = ecx & 3;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    rep_movs<uint8_t>(); /* rep movsb */
    if (CMP_EQ(_fa, _fb)) goto loc_000A76D8; /* je: equal / zero */

    edx = eax;

loc_000A76B2: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A76B2; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;

loc_000A76C0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A76C0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A76D8: ;
    eax = esp + 0x24;
    edx = eax;
    edi = edi;

loc_000A76E0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A76E0; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x10);
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A76F0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A76F0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(esp + 0x10);
    edi--;

loc_000A7710: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7710; /* jne: not equal / not zero */

    SET_LO16(ecx, MEM16(0x241B3C));
    MEM16(edi) = LO16(ecx);

loc_000A7722: ;
    edx = MEM32(esp + 0x20);
    eax = MEM32(edx + 0x250);
    MEM8(esp + 0x24) = LO8(ebx);
    if (eax == ebx) goto loc_000A7841; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    ecx = MEM32(ecx + 0x48C);
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000A7841; /* jle: less or equal (signed <=) */

    eax = eax - ecx;
    PUSH32(esp, eax);
    edx = esp + 0x18;
    PUSH32(esp, 0x2297C4); /* " %d " */
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A775Cu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(ebp + 0x284);
    esp = esp + 0xC;
    if (eax == ebx) goto loc_000A7798; /* je: equal / zero */

    edx = eax;
    goto loc_000A7770;

loc_000A7770: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7770; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A7780: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7780; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A7798: ;
    eax = esp + 0x14;
    esi = eax;
    edi = edi;

loc_000A77A0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A77A0; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - esi;
    edi--;
    edi = edi;

loc_000A77B0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A77B0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    eax = MEM32(ebp + 0x288);
    ecx = ecx & 3;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    rep_movs<uint8_t>(); /* rep movsb */
    if (CMP_EQ(_fa, _fb)) goto loc_000A77F8; /* je: equal / zero */

    edx = eax;

loc_000A77D2: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A77D2; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;

loc_000A77E0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A77E0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A77F8: ;
    eax = esp + 0x24;
    edx = eax;
    edi = edi;

loc_000A7800: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7800; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x10);
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A7810: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7810; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(esp + 0x10);
    edi--;

loc_000A7830: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7830; /* jne: not equal / not zero */

    SET_LO16(eax, MEM16(0x241B3C));
    MEM16(edi) = LO16(eax);

loc_000A7841: ;
    ecx = MEM32(esp + 0x20);
    eax = MEM32(ecx + 0x254);
    MEM8(esp + 0x24) = LO8(ebx);
    if (eax == ebx) goto loc_000A7962; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    ecx = MEM32(edx + 0x490);
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000A7962; /* jle: less or equal (signed <=) */

    eax = eax - ecx;
    PUSH32(esp, eax);
    eax = esp + 0x18;
    PUSH32(esp, 0x2297C4); /* " %d " */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A787Bu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(ebp + 0x28C);
    esp = esp + 0xC;
    if (eax == ebx) goto loc_000A78B8; /* je: equal / zero */

    edx = eax;

loc_000A7890: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7890; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A78A0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A78A0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A78B8: ;
    eax = esp + 0x14;
    esi = eax;
    edi = edi;

loc_000A78C0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A78C0; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - esi;
    edi--;
    edi = edi;

loc_000A78D0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A78D0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    eax = MEM32(ebp + 0x290);
    ecx = ecx & 3;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    rep_movs<uint8_t>(); /* rep movsb */
    if (CMP_EQ(_fa, _fb)) goto loc_000A7918; /* je: equal / zero */

    edx = eax;

loc_000A78F2: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A78F2; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;

loc_000A7900: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7900; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A7918: ;
    eax = esp + 0x24;
    edx = eax;
    edi = edi;

loc_000A7920: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7920; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x10);
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A7930: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7930; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(esp + 0x10);
    edi--;

loc_000A7950: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7950; /* jne: not equal / not zero */

    SET_LO16(ecx, MEM16(0x241B3C));
    MEM16(edi) = LO16(ecx);

loc_000A7962: ;
    edx = MEM32(esp + 0x20);
    eax = MEM32(edx + 0x25C);
    MEM8(esp + 0x24) = LO8(ebx);
    if (eax == ebx) goto loc_000A7A81; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    ecx = MEM32(ecx + 0x498);
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000A7A81; /* jle: less or equal (signed <=) */

    eax = eax - ecx;
    PUSH32(esp, eax);
    edx = esp + 0x18;
    PUSH32(esp, 0x2297C4); /* " %d " */
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A799Cu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(ebp + 0x294);
    esp = esp + 0xC;
    if (eax == ebx) goto loc_000A79D8; /* je: equal / zero */

    edx = eax;
    goto loc_000A79B0;

loc_000A79B0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A79B0; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A79C0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A79C0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A79D8: ;
    eax = esp + 0x14;
    esi = eax;
    edi = edi;

loc_000A79E0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A79E0; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - esi;
    edi--;
    edi = edi;

loc_000A79F0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A79F0; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    eax = MEM32(ebp + 0x298);
    ecx = ecx & 3;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    rep_movs<uint8_t>(); /* rep movsb */
    if (CMP_EQ(_fa, _fb)) goto loc_000A7A38; /* je: equal / zero */

    edx = eax;

loc_000A7A12: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7A12; /* jne: not equal / not zero */

    edi = esp + 0x24;
    eax = eax - edx;
    edi--;

loc_000A7A20: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7A20; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000A7A38: ;
    eax = esp + 0x24;
    edx = eax;
    edi = edi;

loc_000A7A40: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7A40; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x10);
    eax = eax - edx;
    edi--;
    edi = edi;

loc_000A7A50: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7A50; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(esp + 0x10);
    edi--;

loc_000A7A70: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A7A70; /* jne: not equal / not zero */

    SET_LO16(eax, MEM16(0x241B3C));
    MEM16(edi) = LO16(eax);

loc_000A7A81: ;
    ecx = ebp;
    PUSH32(esp, 0x000A7A88u); RECOMP_ABI_CALL(0x000A6BF0u, lfn(0x000A6BF0u)); /* Process__11GGoalActionFv */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x114;
    esp += 4; { avpe_verify_exit(0x000A7560); return; } /* ret */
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

/* 0x000A7140  GSkullCountGoalAction::Create (generated: tools/classgen.py) */
void sub_000A7140(void)
{
    avpe_verify_enter(0x000A7140);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x3A0, classgen::CallConstructor{0x000A71F0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000A7140, r);
    ret(r, 12);
    avpe_verify_exit(0x000A7140);
}

/* 0x000A7190  returns GGoalAction's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000A7190(void)
{
    avpe_verify_enter(0x000A7190);
    ret(m32(0x00305974), 0);
    avpe_verify_exit(0x000A7190);
}

/* 0x000A71A0  GSkullCountGoalAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A71A0(void)
{
    avpe_verify_enter(0x000A71A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305978, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A71A0);
}

/* 0x000A71F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000A71F0(void)
{
    avpe_verify_enter(0x000A71F0);
    uint32_t in_eax = reg(EAX);
    { GuestFrame pushed(4); gcall_at(0x000A71F8, 0x000A6780, 0, {}, regs().set(ESI, in_eax)); }
    uint32_t vA71F8 = m32(in_eax + 0x260);
    m32(in_eax) = 0x2264C4;
    if (vA71F8) {
        m32(in_eax + 0x26C) = m32(vA71F8 + 0x14);
    }
    uint32_t vA7211 = m32(in_eax + 0x264);
    if (vA7211) {
        m32(in_eax + 0x270) = m32(vA7211 + 0x14);
    }
    { GuestFrame pushed(4); gcall_at(0x000A722A, 0x0009F8A0, 4, {in_eax}); }
    m32(in_eax + 0x278) = in_eax + 0x29C;
    m8(in_eax + 0x29C) = 0;
    m32(in_eax + 0x39C) = 0xFFFFFFFF;
    ret(in_eax, 0);
    avpe_verify_exit(0x000A71F0);
}

/* 0x000A7250  GSkullCountGoalAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A7250[] = {
    {AVPE_STR(0x00229828, "pPredStart"), 4, 33, 0x27C, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0022981C, "pPredEnd"), 4, 33, 0x280, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00229810, "pAlienStart"), 4, 33, 0x284, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00229804, "pAlienEnd"), 4, 33, 0x288, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002297F4, "pMarineStart"), 4, 33, 0x28C, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002297E8, "pMarineEnd"), 4, 33, 0x290, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002297D8, "pSpecialStart"), 4, 33, 0x294, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002297CC, "pSpecialEnd"), 4, 33, 0x298, AVPE_STR(0x002504B8, "char *")},
};
void sub_000A7250(void)
{
    avpe_verify_enter(0x000A7250);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A725E, 0x000A6820, 4, {pp});   /* SpecifyEditable__11GGoalActionFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A7250);
    ret(n, 4);
    avpe_verify_exit(0x000A7250);
}

/* 0x00168E60  static initialiser: GSkullCountGoalAction class id = GObject::AddClassId("GSkullCountGoalAction", Create, 0x9A008000, ...) */
void sub_00168E60(void)
{
    avpe_verify_enter(0x00168E60);
    m32(0x00305978) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229834, "GSkullCountGoalAction"), 0x000A7140, 0x9A008000, 0x00288D38});
    ret_void(0);
    avpe_verify_exit(0x00168E60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
