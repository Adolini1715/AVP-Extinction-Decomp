/* AVPE-INDEX BEGIN
 * PerfTracker.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2, nearest 2
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005D640  CPerfTracker::RenderReport()                             [verified] [in: edi; pops 4; returns eax]
 *   0x0005D8F0  sub_0005D8F0                                             [verified] [in: eax; pops 0]
 *   0x00121960  CPerfTracker::MarkFrame()                                [lifted]  [pops 4]
 *   0x00121B30  sub_00121B30                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/PlayerManager.h"

/*
 * GPlayerManager's constructor and destructor body, placed in this file by
 * address (notes/GPlayerManager.md section 0; the rest of the class is in
 * GPlayerManager.cpp).
 */

namespace avpe {

enum : uint32_t {
    GTechTree_ctor   = 0x00060C70,   /* ecx: this */
    GTechTree_dtor   = 0x00060CD0,   /* edx: this */
    CRender_dtor     = 0x000DA940,   /* ecx: this */
    ResHandle_Null   = 0x00026EF0,   /* (CTbdHandle *): the "NULL" resource */
    ResHandle_Find   = 0x00026E70,   /* esi: name; (CTbdHandle *out, int) */
    HandleTable_Init = 0x000DFB90,   /* ecx: bits, edi: table; (int) */
    atexit_          = 0x001476B9,
    g_ResHandles     = 0x0030BD34,   /* the resource handle table, set up on first use */
    g_ResHandlesInit = 0x0030BD3C,
    g_pResHandles    = 0x002CC350,
    GPlayerManager_InitTechTree = 0x0005FFD0,
    GPlayerManager_DetermineMaxPredUnitCost = 0x0005EFA0,
    GPlayerManager_ClearCooldownTokens = 0x0005FFA0,
};

/* 0x0005D640  GPlayerManager::GPlayerManager() (this on the stack; ret 4,
 * returns this). The compiler keeps the resource loop's counter and the
 * font handle in the argument slot. */
static uint32_t ConstructPlayerManager(uint32_t self, uint32_t argslot, uint32_t edi)
{
    GuestFrame saves(0x10);                                 /* ebx, ebp, esi, edi */
    GPlayerManager *pm = PM(self);
    pm->ConstructGObject();
    pm->m_vtable = VT_GPlayerManager;
    for (int i = 0; i < 13; i++) {
        m32(argslot) = 13 - i;
        if (!(m8(g_ResHandlesInit) & 1)) {                  /* the handle table's static init, inlined */
            m32(g_ResHandlesInit) |= 1;
            gcall(HandleTable_Init, 4, {0x4B}, regs().set(ECX, 8).set(EDI, g_ResHandles));
            gcall(atexit_, 0, {0x00170700});
            edi = g_ResHandles;
        }
        m32(g_pResHandles) = g_ResHandles;
        if (!pm->m_hResource[i])
            gcall(ResHandle_Null, 4, {self + 0x34 + 4 * i}, regs().set(EDI, edi));
    }
    m32(argslot) = 0;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, self + 0x118));
    gcall(GTechTree_ctor, 0, {}, regs().set(ECX, self + 0x1A0));
    std::memset(&pm->m_2D0, 0, sizeof pm->m_2D0);
    std::memset(pm->m_Groups, 0, sizeof pm->m_Groups);
    std::memset(&pm->m_Bases, 0, sizeof pm->m_Bases);
    std::memset(&pm->m_Ordering, 0, sizeof pm->m_Ordering);
    std::memset(&pm->m_474, 0, sizeof pm->m_474);
    std::memset(&pm->m_UnitIds, 0, sizeof pm->m_UnitIds);
    if (g_ClassTableBuild())
        return self;
    m8(0x002F6A74) = 0;                                     /* bDisplayUnitTotal probably */
    pm->m_100 = 0;
    gcall(GPlayerManager_InitTechTree, 4, {self});
    gcall(ResHandle_Find, 8, {argslot, 0}, regs().set(ESI, AVPE_STR(0x00242594, "TheFont")));
    CRender &r = pm->m_Render;
    gcall(CRender_Attach, 8, {m32(m32(argslot)), 0}, regs().set(ESI, self + 0x118));
    r.m_pPos = self + 0x184;                                /* RequestCostPos */
    r.m_pRot = 0;
    r.m_18 = 0;
    r.m_pData = 0;
    if (r.m_Flags & 1)
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, self + 0x118));
    if (!r.m_Next && !r.m_Prev) {
        r.m_Next = m32(g_RenderList + 4);
        if (m32(g_RenderList + 4))
            m32(r.m_Next) = self + 0x118;
        r.m_Prev = g_RenderList;
        m32(g_RenderList + 4) = self + 0x118;
    }
    pm->m_470 = 0;
    pm->m_471 = 0;
    pm->m_Impregnations = 0;
    m32(self + 0x3D8) = 0;
    std::memset(pm->m_3EC, 0, sizeof pm->m_3EC);
    pm->m_46C = 0;
    std::memset(pm->m_3A4, 0, sizeof pm->m_3A4);
    if (uint32_t world = m32(0x002F6AE4))
        m32(world + 0x74 + 4 * (uint16_t)pm->m_Handle) = self;
    std::memcpy(&pm->m_AuroraLocation, gp(g_NowhereVector), 12);
    m32(0x002F6A70) = 0;                                    /* ForcePlayerNumber probably */
    gcall(GPlayerManager_DetermineMaxPredUnitCost, 4, {self});
    return self;
}

/* 0x0005D8F0  ~GPlayerManager body (eax: this): the cooldown tokens and
 * the world's slot (not while the class table is built), the arrays' heap
 * blocks (only their data pointers are cleared), the tech tree, the render. */
static void DestructPlayerManager(uint32_t self)
{
    GuestFrame saves(8);                                    /* esi, edi */
    GPlayerManager *pm = PM(self);
    pm->m_vtable = VT_GPlayerManager;
    if (!g_ClassTableBuild()) {
        gcall(GPlayerManager_ClearCooldownTokens, 0, {}, regs().set(EDI, self));
        m32(m32(0x002F6AE4) + 0x74 + 4 * (uint16_t)pm->m_Handle) = 0;
    }
    auto drop = [](uint32_t &p) {
        if (p)
            ZFree(p);
        p = 0;
    };
    drop(pm->m_UnitIds.m_pData);
    drop(pm->m_474.m_pData);
    drop(pm->m_Ordering.m_pData);
    drop(pm->m_Bases.m_pData);
    for (int a = 2; a >= 0; a--)
        for (int g = 3; g >= 0; g--)
            drop(pm->m_Groups[a][g].m_pData);
    drop(pm->m_2D0.m_pData);
    gcall(GTechTree_dtor, 0, {}, regs().set(EDX, self + 0x1A0));
    gcall(CRender_dtor, 0, {}, regs().set(ECX, self + 0x118));
    pm->m_vtable = VT_GObject;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_0005D640(void)
{
    avpe_verify_enter(0x0005D640);
    ret(ConstructPlayerManager(arg(0), g_esp + 4, reg(EDI)), 4);
    avpe_verify_exit(0x0005D640);
}

void sub_0005D8F0(void)
{
    avpe_verify_enter(0x0005D8F0);
    DestructPlayerManager(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0005D8F0);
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
/* 0x00121B30  sub_00121B30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00121B30(void)
{
    avpe_verify_enter(0x00121B30);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0x20C);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_00121B48; /* je: equal / zero */

    MEM32(edi + 0x20C) = ebx;

loc_00121B48: ;
    if (MEM32(edi + 0x208) == ebx) goto loc_00121BBF; /* je: equal / zero */

    fp_push(MEMF(edi + 0x604)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_00121BBF; /* jnp: not parity */

    if (MEM32(edi + 0x630) != ebx) goto loc_00121B8E; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    esi = 0x242594; /* "TheFont" */
    PUSH32(esp, 0x00121B7Bu); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    ecx = MEM32(esp + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    esi = edi + 0x614;
    PUSH32(esp, 0x00121B8Eu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

loc_00121B8E: ;
    esi = edi + 0x614;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00121B99u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    MEM16(edi + 0x644) = 7;
    eax = edi + 0x680;
    edi = edi + 0x68C;
    MEM32(esi + 0xC) = edi;
    POP32(esp, edi);
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    MEM32(esi + 8) = eax;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00121B30); return; } /* ret */

loc_00121BBF: ;
    ecx = MEM32(edi + 0x614);
    eax = edi + 0x614;
    edi = 0xFFFFFFFEu;
    if (ecx != ebx) goto loc_00121BDB; /* jne: not equal / not zero */

    if (MEM32(eax + 4) == ebx) goto loc_00121BF9; /* je: equal / zero */

    goto loc_00121BE1;

loc_00121BDB: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_00121BE1: ;
    ecx = MEM32(eax + 4);
    if (ecx == ebx) goto loc_00121BEC; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_00121BEC: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & edi;
    MEM32(eax + 4) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 0x44) = ecx;

loc_00121BF9: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == ebx) goto loc_00121C06; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00121C06u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00121C03u); } /* indirect call */
    }

loc_00121C06: ;
    esi = MEM32(0x2F6748);
    if (esi == ebx) goto loc_00121C5C; /* je: equal / zero */

loc_00121C10: ;
    ecx = MEM32(esi + 0x4C4);
    eax = esi + 0x4C4;
    if (ecx != ebx) goto loc_00121C27; /* jne: not equal / not zero */

    if (MEM32(eax + 4) == ebx) goto loc_00121C45; /* je: equal / zero */

    goto loc_00121C2D;

loc_00121C27: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_00121C2D: ;
    ecx = MEM32(eax + 4);
    if (ecx == ebx) goto loc_00121C38; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_00121C38: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & edi;
    MEM32(eax + 4) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 0x44) = ecx;

loc_00121C45: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == ebx) goto loc_00121C52; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00121C52u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00121C4Fu); } /* indirect call */
    }

loc_00121C52: ;
    esi = MEM32(esi + 0x4BC);
    if (esi != ebx) goto loc_00121C10; /* jne: not equal / not zero */

loc_00121C5C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00121B30); return; } /* ret */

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
/* 0x00121960  MarkFrame__12CPerfTrackerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00121960(void)
{
    avpe_verify_enter(0x00121960);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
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
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x1C));
    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    esi = MEM32(0x2F6748);
    PUSH32(esp, edi);
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi == edi) goto loc_00121A0D; /* je: equal / zero */

loc_00121980: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x4A8)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001219A3; /* je: equal / zero */

    ecx = MEM32(esi + 0x3C0);
    ecx++;
    eax = ecx;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x78);
    _cf = (int)(_fa < _fb);
    MEM32(esi + 0x3C0) = ecx;
    if ((int32_t)eax < (int32_t)0x78) goto loc_001219A3; /* jl: less (signed <) */

    MEM32(esi + 0x3C0) = edi;

loc_001219A3: ;
    eax = MEM32(esi + 0x3C0);
    ecx = esi + 0x3C0;
    MEM32(esi + eax * 8) = edi;
    MEM32(esi + eax * 8 + 4) = edi;
    edi = esi + 0x4AC;
    PUSH32(esp, edi);
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001219C4u); RECOMP_ABI_CALL(0x00121500u, lfn(0x00121500u)); /* call 0x00121500 */

    fp_push(MEMF(edi)); /* fld float */
    ecx = MEM32(esi + 0x46C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F9C)); /* fmul dword ptr [0x251f9c] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    _cf = (int)((uint32_t)(esp) < (uint32_t)(8));
    esp = esp - 8;
    edx = esi + 0x3E8;
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    PUSH32(esp, 0x20FFB4); /* "%s: %2.3fms - %dc" */
    edi = esi + 0x4C4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001219F0u); RECOMP_ICALL_SAFE(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    MEM32(esi + 0x46C) = 0;
    esi = MEM32(esi + 0x4BC);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    _cf = 0; /* nothing borrows from zero */
    if (esi != 0) goto loc_00121980; /* jne: not equal / not zero */

loc_00121A0D: ;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00121A17u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp + 0x10);
    esi = MEM32(ebx + 0x200);
    eax = ecx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(esi));
    eax = eax - esi;
    esi = MEM32(esp + 0x14);
    edx = esi;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(MEM32(ebx + 0x204)) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(ebx + 0x200) = ecx;
    ecx = ebx + 0x5F8;
    MEM32(ebx + 0x204) = esi;
    esi = MEM32(ecx);
    MEM32(ebx + esi * 8 + 0x238) = eax;
    MEM32(esp + 0x1C) = edx;
    MEM32(ebx + esi * 8 + 0x23C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x18) = eax;
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    edx++;
    eax = edx;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x78);
    _cf = (int)(_fa < _fb);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6CF8)); /* fmul dword ptr [0x2f6cf8] */
    MEM32(ecx) = edx;
    if ((int32_t)eax < (int32_t)0x78) goto loc_00121A73; /* jl: less (signed <) */

    MEM32(ecx) = edi;

loc_00121A73: ;
    eax = MEM32(ebx + 0x210);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x214)); /* fadd dword ptr [ebx + 0x214] */
    eax++;
    edx = ebx + 0x604;
    MEM32(ebx + 0x210) = eax;
    MEMF(ebx + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    eax = ebx + 0x238;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00121A9Eu); RECOMP_ABI_CALL(0x00121500u, lfn(0x00121500u)); /* call 0x00121500 */

    fp_push(MEMF(0x251EF8)); /* fld float */
    eax = MEM32(0x2F6830);
    fp_push(MEMF(0x251EF8)); /* fld float */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (eax == edi) goto loc_00121AD8; /* je: equal / zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x10C)) >> 32) & 1);
    eax = eax + 0x10C;
    fp_pop(); /* fstp st(0) */
    ecx = MEM32(eax);
    fp_pop(); /* fstp st(0) */
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = ecx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0x1C) = edx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x20) = eax;

loc_00121AD8: ;
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x18));
    esp = esp - 0x18;
    MEM32(ebx + 0x688) = edi;
    MEM32(ebx + 0x680) = 0x437F0000;
    MEM32(ebx + 0x684) = 0x41F00000;
    fp_push(MEMF(ebx + 0x5FC)); /* fld float */
    MEMD(esp + 0x10) = fp_top(); fp_pop(); /* fstp */
    edi = ebx + 0x614;
    MEMD(esp + 8) = fp_top(); fp_pop(); /* fstp */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x20FF9C); /* "%s %1.0fx, %1.0fy %1.0f" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00121B17u); RECOMP_ICALL_SAFE_CC(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x20)) >> 32) & 1);
    esp = esp + 0x20;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00121960); return; } /* ret 4 */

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

