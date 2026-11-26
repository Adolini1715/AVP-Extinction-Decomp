/* AVPE-INDEX BEGIN
 * rendminimap.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 11, class-substr 5, filled-xbox 4
 * 20 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00115D60  CRendMiniMapObjects::Render(CRender *)                   [verified] [pops 4]
 *   0x001164F0  sub_001164F0                                             [verified] [in: ecx; pops 0]
 *   0x00116500  CRendMiniMapCamPointer::Render(CRender *)                [lifted]  [pops 4]
 *   0x00116770  sub_00116770                                             [verified] [in: ecx; pops 0]
 *   0x00116780  CRendMiniMapXMarker::Render(CRender *)                   [verified] [pops 4]
 *   0x00116A50  sub_00116A50                                             [verified] [in: ecx; pops 0]
 *   0x00116A60  CRendMiniMapImage::Render(CRender *)                     [verified] [pops 4]
 *   0x00116CF0  sub_00116CF0                                             [verified] [in: ecx; pops 0]
 *   0x00116D00  CRendMiniMapCamera::Render(CRender *)                    [lifted]  [pops 4]
 *   0x00118C60  sub_00118C60                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00118CE0  sub_00118CE0                                             [verified] [in: eax; pops 4; returns eax]
 *   0x00118D70  sub_00118D70                                             [verified] [in: eax,edi,esi; pops 12; returns eax]
 *   0x00118DF0  sub_00118DF0                                             [verified] [in: eax,ebx,ecx,esi; pops 8; returns eax]
 *   0x00118EB0  sub_00118EB0                                             [lifted]  [in: eax; pops 16]
 *   0x001194A0  sub_001194A0                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x001194F0  sub_001194F0                                             [verified] [in: edi,edx; pops 0]
 *   0x00119540  sub_00119540                                             [verified] [pops 12]
 *   0x00119860  sub_00119860                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00119920  sub_00119920                                             [lifted]  [pops 16]
 *   0x00119D60  sub_00119D60                                             [verified] [pops 8; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/SFX.h"
#include "avpe/ZArray.h"
#include <cstring>
#include <cstdlib>
#include <cmath>
#include <vector>
using namespace avpe;

/* The CRendMiniMap* resources draw GMiniMap's layers (Minimap.cpp). They
 * take only the CRender * (stack; `this` is unused) and read its m_pPos
 * (+8), m_pRot (+0xC), m_pData (+0x10) and the SFX priority (the dword at
 * +0x40). */
namespace avpe {

/* the frame of a function that aligns its stack (push ebp; mov ebp, esp;
 * and esp, -16; sub esp, n; then pushes) */
static inline uint32_t lt_bits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline float lt_float(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

struct MmAlignedFrame {
    uint32_t saved;
    MmAlignedFrame(uint32_t sub, uint32_t pushes) : saved(g_esp) { g_esp = ((g_esp - 4) & ~0xFu) - sub - pushes; }
    ~MmAlignedFrame() { g_esp = saved; }
};

enum : uint32_t {
    GFOWManager_pThe   = 0x002F67F8,
    GFOWManager_RenderFOW = 0x000ED4A0,   /* (eax, ecx: two CVector &; stdcall: the manager) */
    NowhereVector      = 0x00304EDC,
};

/* 0x00116A60  CRendMiniMapImage::Render(CRender *): the map texture as one
 * quad at the minimap's place (m_pPos: x, y, width; m_pRot: height), its
 * UVs squeezed so the texture keeps its aspect, then the fog of war over
 * it. Returns eax: RenderFOW's, or SFXEndPrim's without a FOW manager. */
uint32_t CRendMiniMapImage_Render(uint32_t r)
{
    MmAlignedFrame f(0x14, 0xC);
    uint32_t pos = m32(r + 8), size = m32(r + 0xC), tex = m32(r + 0x10);
    float W = mf(pos + 8), H = mf(size);
    double a, b;
    if (W > H) {
        a = 1.0;
        b = (double)H / W;
    } else {
        a = (double)W / H;
        b = 1.0;
    }
    double ha = a * 0.5;
    float u0 = (float)(0.5 - ha), u1 = (float)(ha + 0.5);
    float hb = (float)(b * 0.5);
    float v0 = (float)(0.5 - (double)hb), v1 = (float)((double)hb + 0.5);
    sfx::Begin(0, 0, 1);
    sfx::Material(0x12);
    sfx::SetPriority(m32(r + 0x40));
    sfx::SetColour(1.0f, 1.0f, 1.0f, 1.0f);
    sfx::SetTexture(tex);
    sfx::SetAlphaOne();
    sfx::BeginPrim();
    float x = mf(pos), y = mf(pos + 4);
    sfx::SetUV(u0, v0);
    sfx::SetVertexAt(0, x, y, 0.0f);
    sfx::SetUV(u1, v0);
    sfx::SetVertexAt(1, x + W, y, 0.0f);
    sfx::SetUV(u1, v1);
    sfx::SetVertexAt(2, x + W, H + y, 0.0f);
    sfx::SetUV(u0, v1);
    sfx::SetVertexAt(3, x, H + y, 0.0f);
    m32(sfx::Count) = 4;
    uint32_t e = sfx::EndPrim();
    uint32_t fow = m32(GFOWManager_pThe);
    if (fow)
        e = gcall(GFOWManager_RenderFOW, 4, {fow}, regs().set(EAX, fow + 0x5C).set(ECX, fow + 0x50));
    return e;
}

/* 0x00116780  CRendMiniMapXMarker::Render(CRender *): an X (two lines, 2 and
 * 3 pixels out) in each marker's colour at each marker of m_pData (0x20
 * bytes each: x, y, .., colour 0..255 at +0x10) up to the first at
 * NowhereVector.x, offset by m_pPos. The marker pointer is kept in the
 * argument's slot (argslot), as the original does. */
void CRendMiniMapXMarker_Render(uint32_t r, uint32_t argslot)
{
    GuestFrame f(0x50);                                     /* ebp, 0x40 of locals, ebx, esi, edi */
    uint32_t marks = m32(r + 0x10), pos = m32(r + 8);
    m32(argslot) = marks;
    sfx::Begin(0, 0, 1);
    sfx::Material(0x2012);
    sfx::SetPriority(m32(r + 0x40));
    sfx::SetAlphaOne();
    while (mf(marks) != mf(NowhereVector)) {
        sfx::SetColour255(marks + 0x10);
        float cx = mf(marks) + mf(pos), cy = mf(marks + 4) + mf(pos + 4);
        sfx::BeginPrim();
        sfx::SetVertexAt(0, cx + 2.0f, cy + 2.0f, 0.0f);
        sfx::SetVertexAt(1, cx - 3.0f, cy - 3.0f, 0.0f);
        m32(sfx::Count) = 2;
        sfx::EndPrim();
        sfx::BeginPrim();
        sfx::SetVertexAt(0, cx + 3.0f, cy - 3.0f, 0.0f);
        sfx::SetVertexAt(1, cx - 2.0f, cy + 2.0f, 0.0f);
        m32(sfx::Count) = 2;
        sfx::EndPrim();
        marks += 0x20;
        m32(argslot) = marks;
    }
}

/* 0x00115D60  CRendMiniMapObjects::Render(CRender *): first a dot for every
 * unit mark of m_pData (2 pixels, 3 for the selected one, alpha 254, a
 * pixel higher) up to the first at NowhereVector.x; then each minimap
 * object of the list at 0x2F677C (+0xC4 next; +0xC its position, +0x9C
 * its particle definition) as a quad of its definition's texture, turned
 * by its angle and sized and coloured by its age like a particle. The
 * objects get increasing depths (1e-4 apart) so they sort in list order. */
void CRendMiniMapObjects_Render(uint32_t r)
{
    MmAlignedFrame f(0xB4, 0xC);
    uint32_t origin = m32(r + 8), scale = m32(r + 0xC), marks = m32(r + 0x10);
    sfx::Begin(0, 0, 1);
    sfx::Material(0x12);
    sfx::SetPriority(m32(r + 0x40));
    sfx::SetAlphaOne();
    for (; mf(marks) != mf(NowhereVector); marks += 0x20) {
        sfx::BeginPrim();
        sfx::SetColour255(marks + 0x10);
        float x = (float)((double)mf(marks) + mf(origin));
        double yd = (double)mf(marks + 4) + mf(origin + 4);
        bool selected = m32(marks + 0x1C) == 0x437E0000;   /* alpha 254 */
        if (selected)
            yd = yd - 1.0;
        float y = (float)yd;
        float sz = selected ? 3.0f : 2.0f;
        sfx::SetVertexAt(0, x, y, 0.0f);
        float xs = x + sz;
        sfx::SetVertexAt(1, xs, y, 0.0f);
        float ys = y + sz;
        sfx::SetVertexAt(2, xs, ys, 0.0f);
        sfx::SetVertexAt(3, xs - sz, ys, 0.0f);
        m32(sfx::Count) = 4;
        sfx::EndPrim();
    }
    uint32_t prio = m32(r + 0x40);
    float depth = 0.0f;
    for (uint32_t o = m32(0x002F677C); o; o = m32(o + 0xC4)) {
        uint32_t unit = m32(o + 0xC), def = m32(o + 0x9C);
        if (!m32(o + 0x14) || !unit || !def)
            continue;
        uint32_t fl = m32(def + 0x7C);
        uint16_t mflags = 0x802;
        if (fl & 2)
            mflags = (fl & 4) ? 0x1812 : 0x812;
        if (fl & 1)
            mflags |= 0x2000;
        double px = ((double)mf(unit) + mf(scale)) * mf(scale + 8) + mf(origin);
        float py = (float)(((double)mf(unit + 4) + mf(scale + 4)) * mf(scale + 8) + mf(origin + 4));
        float z = depth;
        depth = (float)((double)depth + lt_float(0x38D1B717u));
        double sn, cs;
        if (m8(o + 0xB4) & 2) {
            sn = 0.0;
            cs = 1.0;
        } else {
            double a = mf(o + 0xBC);
            if (m32(o + 0x10))
                a = a + mf(m32(o + 0x10) + 8);
            uint32_t ib = lt_bits((float)(a * lt_float(0x43A2F983u) + 12582912.0));   /* 2048 / 2 pi */
            sn = mf(0x002CA280 + 4 * (ib & 0x7FF));
            cs = mf(0x002CA280 + 4 * ((ib + 0x200) & 0x7FF));
        }
        float t = (float)((double)mf(o + 0x80) * mf(o + 0x7C) - 1.0);
        uint32_t tb = lt_bits(t);
        tb &= (uint32_t)((int32_t)tb >> 31);
        t = (float)((double)lt_float(tb) + 1.0);
        tb = lt_bits(t);
        tb &= ~(uint32_t)((int32_t)tb >> 31);
        float u = lt_float(tb);
        double wd = 1.0 - (double)u;
        float w = (float)wd;
        float c0 = (float)(wd * mf(o + 0x20)), c1 = (float)((double)w * mf(o + 0x24));
        float c2 = (float)((double)w * mf(o + 0x28)), c3 = (float)((double)w * mf(o + 0x2C));
        const uint32_t COL = g_esp + 0x30;
        mf(COL) = (float)((double)u * mf(o + 0x30) + c0);
        mf(COL + 4) = (float)((double)c1 + (double)u * mf(o + 0x34));
        mf(COL + 8) = (float)((double)c2 + (float)((double)u * mf(o + 0x38)));
        mf(COL + 0xC) = (float)((double)c3 + (float)((double)u * mf(o + 0x3C)));
        double S = (double)w * mf(o + 0x40) + (double)u * mf(o + 0x44);
        double X = mf(def + 0x20);
        float Y = mf(def + 0x24);
        uint32_t sub = m32(def + 0x98);
        if (sub) {
            X = X * w + (double)u * mf(sub + 0x20);
            Y = (float)((double)Y * w + (double)u * mf(sub + 0x24));
        }
        if (m8(def + 0x6C) & 1)
            S = S * mf(scale + 8);
        float hx = (float)(X * S);
        double hy = S * Y;
        float hxc = (float)((double)hx * cs), hys = (float)(hy * sn);
        float qa = hxc - hys;
        double hyc = hy * cs, hxs = (double)hx * sn;
        float qb = (float)(hxs + hyc);
        float qc = (float)(-(double)hxc - hys);
        float qd = (float)(-hxs + hyc);
        sfx::Begin(0, 0, 1);
        sfx::Material(mflags);
        sfx::SetPriority(m32(o + 0xB0) + prio);
        sfx::SetTexture(m32(def + 0x94));
        sfx::SetUV(0.0f, 0.0f);
        m32(sfx::Template + 0xC) = 0;
        m32(sfx::Template + 0x10) = 0;
        m32(sfx::Template + 0x14) = 0x3F800000;             /* the normal (0, 0, 1) */
        sfx::SetColour255(COL);
        sfx::BeginPrim();
        sfx::SetVertexAt(0, (float)((double)qc + px), qd + py, z);
        sfx::SetUV(1.0f, 0.0f);
        sfx::SetVertexAt(1, (float)((double)qa + px), qb + py, z);
        sfx::SetUV(1.0f, 1.0f);
        sfx::SetVertexAt(2, (float)(px - qc), py - qd, z);
        sfx::SetUV(0.0f, 1.0f);
        sfx::SetVertexAt(3, (float)(px - qa), py - qb, z);
        m32(sfx::Count) = 4;
        sfx::EndPrim();
    }
}

/* 0x00116500  CRendMiniMapCamPointer::Render(CRender *): a white cross (3
 * pixels to one side, 4 to the other) at m_pData + m_pPos, unless m_pData
 * is at NowhereVector.x. No minimap layer uses this resource. */
void CRendMiniMapCamPointer_Render(uint32_t r)
{
    MmAlignedFrame f(0x44, 0xC);
    uint32_t pos = m32(r + 8), pt = m32(r + 0x10);
    sfx::Begin(0, 0, 1);
    sfx::Material(0x2012);
    sfx::SetPriority(m32(r + 0x40));
    sfx::SetAlphaOne();
    if (mf(pt) == mf(NowhereVector))
        return;
    sfx::SetColour(1.0f, 1.0f, 1.0f, 1.0f);
    float x = mf(pt) + mf(pos), y = mf(pt + 4) + mf(pos + 4);
    sfx::BeginPrim();
    sfx::SetVertexAt(0, x, y + 3.0f, 0.0f);
    sfx::SetVertexAt(1, x, y - 4.0f, 0.0f);
    m32(sfx::Count) = 2;
    sfx::EndPrim();
    sfx::BeginPrim();
    sfx::SetVertexAt(0, x + 3.0f, y, 0.0f);
    sfx::SetVertexAt(1, x - 4.0f, y, 0.0f);
    m32(sfx::Count) = 2;
    sfx::EndPrim();
}

/* ======================================================================== */
/* Misfiled: CPathFinder (PS2 0x129890..; the rest is in Pathfinder.cpp)    */
/* ======================================================================== */

enum : uint32_t {
    GSectionMgr_pThe  = 0x002CC2F8,   /* +0x58 grid width, +0x5C height */
    CPathFinder_pThe  = 0x002CCAA4,
    ObjectTable       = 0x00289E40,   /* GObject * by handle index */
};

/* 0x00118C60  CPathFinder::CPathFinder() (esi = this): outside the class
 * table build, clear the search state and allocate the grid of node
 * pointers (one per section cell). */
uint32_t CPathFinder_Construct(uint32_t self)
{
    if (m32(0x0026B410))
        return self;
    m32(self + 0x70074) = 0;
    m32(self + 0x701A4) = 0;
    m32(self + 4) = 0;
    for (uint32_t i = 0; i < 0x4B; i++)
        m32(self + 0x70078 + 4 * i) = 0;
    uint32_t sm = m32(GSectionMgr_pThe);
    uint32_t bytes = m32(sm + 0x5C) * m32(sm + 0x58) * 4;
    m32(CPathFinder_pThe) = self;
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, bytes, 0x10});
    if (!p)
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
    m32(self + 0x70068) = p;
    return self;
}

/* 0x00118CE0  CPathFinder::GotPathToGive(HGOBJECT) probably (eax = this):
 * counts the request (+0, float), then whether the unit asking may have
 * the path search: yes when no search is running (+4) or it is this
 * unit's; the running search is dropped (yes) for a request of kind 1, or
 * one of kind 9 over a search that is not, or when the running unit is
 * not shown but the current one is. Returns al. */
uint32_t CPathFinder_GotPathToGive(uint32_t self, uint32_t h)
{
    mf(self) = (float)((double)mf(self) + 1.0);
    uint32_t cur = m32(self + 4);
    if (!cur || m16(self + 6) == (uint16_t)(h >> 16))
        return 1;
    uint32_t obj = m32(ObjectTable + 4 * (cur >> 16));
    uint16_t ck = m16(self + 4), nk = (uint16_t)h;
    bool drop;
    if (ck == 1)
        drop = false;
    else if (nk == 1)
        drop = true;
    else if (m8(obj + 6) || !m8(m32(self + 0x7006C) + 6))
        drop = false;
    else
        drop = nk != 9;
    if (!drop) {
        if (ck != 9 || nk == ck)
            return 0;
    }
    m32(self + 4) = 0;
    return 1;
}

/* gcall with the original call's return address in the slot (a dead-stack
 * word the callee's frame may copy), and ebp left as the callee set it. */
static inline uint32_t gcallRA(uint32_t va, uint32_t ra, uint32_t pops, std::initializer_list<uint32_t> args, const Regs &r = Regs())
{
    uint32_t save_ebx = g_ebx, save_esi = g_esi, save_edi = g_edi, save_ebp = g_ebp;
    const uint32_t *a = args.begin();
    for (size_t i = args.size(); i-- > 0;) PUSH32(g_esp, a[i]);
    PUSH32(g_esp, ra);
    if (r.has[EAX]) g_eax = r.v[EAX];
    if (r.has[ECX]) g_ecx = r.v[ECX];
    if (r.has[EDX]) g_edx = r.v[EDX];
    if (r.has[EBX]) g_ebx = r.v[EBX];
    if (r.has[ESI]) g_esi = r.v[ESI];
    if (r.has[EDI]) g_edi = r.v[EDI];
    if (r.has[EBP]) g_ebp = r.v[EBP];
    avpe_verify_call(va, (uint32_t)args.size());
    recomp_func_t fn = recomp_lookup(va);
    if (!avpe_verify_stub(va)) fn();
    avpe_verify_return(va);
    if (pops == 0) g_esp += 4 * (uint32_t)args.size();
    g_ebx = save_ebx; g_esi = save_esi; g_edi = save_edi;
    (void)save_ebp;
    return g_eax;
}

/* 0x00118D70  CPathFinder::GetLocalPath (esi = this, eax = the unit, edi =
 * the status out; stack: the path, two more for GetPath, eax there) */
uint32_t CPathFinder_GetLocalPath(uint32_t self, uint32_t unit, uint32_t status, uint32_t a0, uint32_t a1, uint32_t a2)
{
    m32(self + 0x7006C) = unit;
    m32(self + 0x70070) = 6;
    m32(self + 0x70064) = 0x800;
    m8(self + 0x701A8) = 0;
    uint32_t ok;
    { CallFrame c; GuestFrame f(0xC); ok = CPathFinder_GotPathToGive(self, m32(unit + 0x18)); }
    if (!(ok & 0xFF)) {
        m32(status) = 0;
        return a0;
    }
    if (!m8(self + 0x701AA) && m32(self + 4))
        m32(self + 4) = 0;
    m8(self + 0x701AA) = 1;
    return gcallRA(0x00118EB0, 0x00118DE1, 16, {self, a0, a1, status}, regs().set(EAX, a2));      /* GetPath */
}

/* 0x00118DF0  CPathFinder::GetGlobalPath (esi = this, eax = the unit, ecx,
 * ebx; stack: the path, the status out): without a path, a similar one
 * already found is reused (FindSimilarPath 0x11A350, then
 * ConstructNewPathFromSimilar 0x11A450; status 4, or 3 when it is
 * complete); otherwise a new search (GetPath). */
uint32_t CPathFinder_GetGlobalPath(uint32_t self, uint32_t unit, uint32_t ecx, uint32_t ebx, uint32_t path, uint32_t status)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;      /* push ebp ... pop ebp */
    m32(self + 0x70070) = 8;
    m32(self + 0x70064) = 0x4000;
    m32(self + 0x7006C) = unit;
    m8(self + 0x701A8) = 1;
    if (!path) {
        uint32_t sim = gcall_at(0x00118E25, 0x0011A350, 4, {ebx}, regs().set(EAX, self).set(EDI, ecx).set(EBP, path));
        g_ebp = keepEbp.v;                              /* the lifted body keeps ebp in a register: the published one is untouched */
        if (sim) {
            uint32_t r = gcall_at(0x00118E33, 0x0011A450, 12, {self, ecx, ebx}, regs().set(EAX, sim).set(ESI, self).set(EDI, ecx).set(EBP, sim));
            m32(status) = 4;
            if (m8(sim + 0xC))
                m32(status) = 3;
            return r;
        }
    }
    uint32_t ok;
    { CallFrame c; GuestFrame f(0xC); ok = CPathFinder_GotPathToGive(self, m32(m32(self + 0x7006C) + 0x18)); }
    if (!(ok & 0xFF)) {
        m32(status) = 0;
        return path;
    }
    if (m8(self + 0x701AA) == 1 && m32(self + 4))
        m32(self + 4) = 0;
    m8(self + 0x701AA) = 0;
    return gcallRA(0x00118EB0, 0x00118EA6, 16, {self, path, ecx, status}, regs().set(EAX, ebx).set(ESI, self).set(EDI, ecx));            /* the lifted body keeps path in a register: the published ebp is the caller's */
}

/* 0x001194A0  CPathFinder::ClaimPathNode probably (ecx = this; stack: the
 * cell, y << 16 | x): the next free node of the pool (+0x44, 0x1C bytes),
 * entered in the cell grid; 0 when the pool (+0x70064 nodes) is used up. */
uint32_t CPathFinder_ClaimNode(uint32_t self, uint32_t cell)
{
    int32_t n = (int32_t)m32(self + 0x70060);
    if (n >= (int32_t)m32(self + 0x70064))
        return 0;
    n++;
    m32(self + 0x70060) = (uint32_t)n;
    uint32_t node = self + 0x44 + (uint32_t)n * 0x1C;
    m32(node + 0xC) = cell;
    uint32_t w = m32(m32(GSectionMgr_pThe) + 0x58);
    m32(m32(self + 0x70068) + 4 * ((cell >> 16) * w + (cell & 0xFFFF))) = node;
    return node;
}

/* 0x001194F0  Put a node (edx) into the open list (edi = the finder, +0x3C;
 * linked through +0x14 prev / +0x18 next) before the first node it does
 * not cost more than; marks it open (+9 bit 2). */
void CPathFinder_PushOpen(uint32_t self, uint32_t node)
{
    uint32_t c = m32(self + 0x3C), prev = 0;
    while (c && mf(node + 4) > mf(c + 4)) {
        prev = c;
        c = m32(c + 0x18);
    }
    m8(node + 9) |= 2;
    m32(node + 0x14) = prev;
    m32(node + 0x18) = c;
    if (prev)
        m32(prev + 0x18) = node;
    else
        m32(self + 0x3C) = node;
    if (c)
        m32(c + 0x14) = node;
}

/* the distance in cells from a node to the goal (+0x18 x, +0x1A y), times
 * the cost per cell (0x2069E0) */
static double GoalDistance(uint32_t self, uint32_t node)
{
    uint32_t cell = m32(node + 0xC);
    int32_t dy = (int32_t)(cell >> 16) - (int32_t)m16(self + 0x1A);
    int32_t dx = (int32_t)(cell & 0xFFFF) - (int32_t)m16(self + 0x18);
    dy = dy < 0 ? -dy : dy;
    dx = dx < 0 ? -dx : dx;
    return ((double)dy + (double)dx) * 3.0;                 /* 0x2069E0 */
}

/* 0x00119860  The open node nearest the goal (esi = this); every open node
 * is (re)marked open on the way. */
uint32_t CPathFinder_BestOpen(uint32_t self)
{
    uint32_t c = m32(self + 0x3C), best = c;
    float bd = (float)GoalDistance(self, c);
    for (; c; c = m32(c + 0x18)) {
        m8(c + 9) |= 2;
        double d = GoalDistance(self, c);
        if (d < bd) {
            bd = (float)d;
            best = c;
        }
    }
    return best;
}

static int PathFixOption();
static int PathSmooth(uint32_t self, uint32_t path, int lo, int hi);

/* 0x00119540  CPathFinder::BuildPath(CPathStack *old, CPathNode *end) (stdcall:
 * this, old, end): a new path stack (0x14 bytes: points (12 bytes each),
 * last index, .., complete flag +0xC) of the corners of the node chain
 * from end back to the start (one point per change of direction, cell
 * centres), with the goal point first when the search reached it, joined
 * to what is kept of the old path (+0x701AC on: global paths keep its
 * tail, local ones its head). A local path that ends on the unit itself
 * drops that point. Frees the old stack and registers the new one.
 * argslots: the stack slots of old and end, which the original reuses as
 * scratch. */
uint32_t CPathFinder_BuildPath(uint32_t self, uint32_t old, uint32_t end, uint32_t slot1, uint32_t slot2)
{
    uint32_t path = gcall(Heap_Alloc, 12, {g_GameHeap, 0x14, 0x10});
    if (!path) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        path = 0;
    }
    m8(slot1) = 0;                                          /* the goal point goes first */
    m8(path + 0xC) = 0;
    if (old)
        m8(path + 0xC) = m8(old + 0xC);
    int32_t n = 0;
    if (m32(end + 0xC) == m32(self + 0x18))
        m8(slot1) = 1;
    else if (m8(self + 0x701A8)) {
        m8(path + 0xC) = 1;
        n = 1;
        m8(slot1) = 1;
    }
    uint32_t dir = 0x88;
    for (uint32_t c = end; c; c = m32(c + 0x10))
        if (m8(c + 8) != dir) {
            dir = m8(c + 8);
            n++;
        }
    if (old && (int32_t)m32(old + 4) >= 0) {
        if ((int32_t)m32(old + 4) < (int32_t)m32(self + 0x701AC))
            m32(self + 0x701AC) = m32(old + 4);
        n += (int32_t)(m32(old + 4) - m32(self + 0x701AC)) + 1;
    }
    m32(path + 4) = (uint32_t)(n - 1);
    uint32_t pts = gcall(Heap_Alloc, 12, {g_GameHeap, (uint32_t)n * 12, 0x10});
    if (!pts) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        pts = 0;
    }
    m32(path) = pts;
    int32_t k = 0;
    if (!m8(self + 0x701A8) && old && (int32_t)m32(old + 4) >= 0) {
        for (int32_t j = 0; j <= (int32_t)m32(old + 4); j++, k++)
            for (int w = 0; w < 3; w++)
                m32(m32(path) + 12 * j + 4 * w) = m32(m32(old) + 12 * j + 4 * w);
    }
    const int kNew = k;                                     /* this search's points start here */
    if (m8(slot1)) {
        for (int w = 0; w < 3; w++)
            m32(m32(path) + 12 * k + 4 * w) = m32(self + 8 + 4 * w);
        k++;
    }
    uint32_t c = end;
    dir = 0x88;
    if (m32(end + 0xC) == m32(self + 0x18)) {
        dir = m8(end + 8);
        c = m32(end + 0x10);
    }
    for (; c; c = m32(c + 0x10)) {
        if (m8(c + 8) == dir)
            continue;
        uint32_t pt = m32(path) + 12 * k;
        if (m8(self + 0x701AA) == 1 && m32(self + 0x40) == c) {
            uint32_t up = m32(self + 0x7006C) + 0x40;       /* the unit's position */
            for (int w = 0; w < 3; w++)
                m32(pt + 4 * w) = m32(up + 4 * w);
        } else {
            uint32_t cell = m32(c + 0xC), sm = m32(GSectionMgr_pThe);
            m32(slot1) = cell;
            m32(slot2) = cell & 0xFFFF;
            mf(pt) = (float)((double)(int32_t)(cell & 0xFFFF) - mf(sm + 0x4C) + 0.5);
            m32(slot2) = cell >> 16;
            mf(pt + 4) = (float)((double)(int32_t)(cell >> 16) - mf(sm + 0x50) + 0.5);
        }
        dir = m8(c + 8);
        k++;
    }
    const int kEnd = k;                                     /* ... and end before the old path's tail */
    if (m8(self + 0x701A8) && old && (int32_t)m32(self + 0x701AC) <= (int32_t)m32(old + 4)) {
        for (int32_t j = (int32_t)m32(self + 0x701AC); j <= (int32_t)m32(old + 4); j++, k++)
            for (int w = 0; w < 3; w++)
                m32(m32(path) + 12 * k + 4 * w) = m32(m32(old) + 12 * j + 4 * w);
    }
    if (m8(self + 0x701AA) == 1 && m32(path + 4)) {
        uint32_t last = m32(path) + 12 * m32(path + 4), up = m32(self + 0x7006C) + 0x40;
        if (mf(last) == mf(up) && mf(last + 4) == mf(up + 4) && mf(last + 8) == mf(up + 8))
            m32(path + 4) = m32(path + 4) - 1;
    }
    if (PathFixOption() & 2) {                              /* PC option: drop corners a straight line passes */
        int hi = kEnd - 1;
        if ((int)m32(path + 4) < hi)                        /* a local path's own end point was dropped */
            hi = (int)m32(path + 4);
        PathSmooth(self, path, kNew, hi);
    }
    if (old)
        gcall_at(0x00119840, 0x0011A2F0, 0, {}, regs().set(EAX, self).set(EDX, old));   /* FreePathStack */
    gcall_at(0x00119847, 0x0011A280, 0, {}, regs().set(EBX, path).set(EDI, self));      /* RegisterPath */
    return path;
}

static inline int32_t Ftol(double v)
{
    fpush(v);
    int32_t r = (int32_t)gcall(0x0014EFA4, 0, {});          /* _ftol: truncated */
    /* the original _ftol publishes its frame in ebp for frameless callees and
     * does not restore it (g_ebp = its ebp = esp at the call - 8); gcall
     * restores ebp, so set it as the lifted body leaves it */
    g_ebp = g_esp - 8;
    return r;
}

/* 0x00119D60  CPathFinder::GetSuccessors(CPathNode cell) probably (stdcall:
 * this, the cell y << 16 | x): the free neighbours of the cell, written to
 * +0x1C (one word each); returns how many. The four straight ones first
 * (table 0x26ACA0: dy, dx), then the diagonals whose two straight
 * neighbours are free. A neighbour is blocked by the map
 * (DetailedCollisionCheck 0x11A070), by a building whose footprint it is
 * in and which is too high for the unit (the cell's height nibble
 * 0xDB7F0), or by a unit of the searched kinds (+0x70070) standing in
 * its grid cell. The mask of free straight neighbours is kept in the
 * first argument's slot (maskslot), as the original does. */
int32_t CPathFinder_GetSuccessors(uint32_t self, uint32_t cell, uint32_t maskslot)
{
    const uint32_t sp = g_esp;                              /* the frame: 0x48 of locals and four pushes */
    const uint32_t POS = sp + 0x34, COPY = sp + 0x40;
    uint32_t nColl = m32(m32(0x002F687C) + 0x6C);
    uint32_t gridBase = m32(m32(GSectionMgr_pThe) + 0x38);
    int32_t count = 0;
    uint32_t slot = self + 0x1C;
    m8(maskslot) = 0;
    for (int32_t k = -4; k < 4; k++) {
        uint8_t mask = m8(maskslot);
        if (k >= 0) {
            static const uint8_t need[4] = {5, 9, 6, 0xA};
            if ((mask & need[k]) != need[k])
                continue;
        }
        uint32_t t = 0x0026ACA4 + 8 * (uint32_t)(k + 4);
        uint32_t ncell = m32(t) + (((m32(t - 4) + (cell >> 16)) << 16) + (cell & 0xFFFF));
        m32(slot) = ncell;
        uint32_t sm = m32(GSectionMgr_pThe);
        mf(POS) = (float)((double)(int32_t)(ncell & 0xFFFF) - mf(sm + 0x4C) + 0.5);
        mf(POS + 4) = (float)((double)(int32_t)(ncell >> 16) - mf(sm + 0x50) + 0.5);
        uint8_t bl = (uint8_t)gcall_at(0x00119E50, 0x0011A070, 4, {POS}, regs().set(ESI, self));   /* DetailedCollisionCheck */
        if (bl)
            continue;
        for (uint32_t i = 0; i < nColl && !bl; i++) {
            uint32_t obj = m32(0x002CC2A0 + 4 * i);
            m32(sp + 0x30) = obj;
            float x = mf(POS), y = mf(POS + 4);
            if (!(mf(obj + 0x70) <= x && x <= mf(obj + 0x7C) && mf(obj + 0x74) <= y && y <= mf(obj + 0x80)))
                continue;
            uint32_t h = gcall_at(0x00119ED1, 0x000DB7F0, 8, {m32(POS), m32(POS + 4)}, regs().set(ESI, m32(obj)));
            if (m8(m32(self + 0x7006C) + 0x6C) < (uint8_t)(m8(h) >> 4))
                bl = 1;
            uint32_t sm2 = m32(GSectionMgr_pThe);
            int32_t gy = Ftol((double)(int32_t)(m16(slot + 2) & 0xFFFE) * -0.5);
            int32_t gw = Ftol((double)(int32_t)m32(sm2 + 0x58) * 0.5);
            int32_t gx = Ftol((double)(int32_t)(m16(slot) & 0xFFFE) * -0.5);
            uint32_t idx = (uint32_t)(gy * gw + gx);
            for (uint32_t e = m32(gridBase - idx * 4); e && !bl; e = m32(e + 4)) {
                uint32_t u = m32(e + 8);
                uint32_t o2 = m32(0x00289E40 + 4 * (u >> 16));
                if (m32(self + 0x7006C) == o2)
                    continue;
                if (!(gcall(m32(m32(o2) + 0x98), 0, {}, regs().set(ECX, o2)) & 0xFF))
                    continue;
                if (!(gcall(m32(m32(o2) + 0xA0), 0, {}, regs().set(ECX, o2)) & m32(self + 0x70070)))
                    continue;
                m32(COPY) = m32(POS);
                m32(COPY + 4) = m32(POS + 4);
                m32(COPY + 8) = m32(POS + 8);
                gcall_at(0x00119FC3, 0x000DB560, 4, {sp + 0x4C}, regs().set(EAX, COPY).set(ECX, m32(m32(sp + 0x30) + 0x20) + 0xC));
                mf(POS + 8) = (float)fpop();                /* the ground height */
                if (gcall_at(0x00119FDE, 0x000DAC30, 8, {o2 + 0x70, POS}, regs().set(ESI, m32(self + 0x7006C) + 0x70)) & 0xFF)
                    bl = 1;
            }
        }
        if (bl)
            continue;
        m8(maskslot) = mask | m8(0x0026ACE4 + k);
        count++;
        slot += 4;
    }
    return count;
}

/* ---- PC option: improved pathfinding (AVPE_PC_PATHFIX=1, the launcher's "Improved
 * pathfinding"; off by default, and then nothing below runs and the search is the original's).
 * The original search treats a diagonal step as costing the same as a straight one and guesses
 * the remaining cost with the Manhattan distance, which overestimates on an 8-way grid: the
 * search is greedy, takes routes up to ~41% longer than needed and hugs the goal side of
 * obstacles; it only accepts a better route to a node when it is a whole step better; and the
 * route it hands back is a zigzag of cell centres. With the option on (GetPath below):
 * diagonal steps cost 3*sqrt(2), the estimate is the octile distance (admissible), any real
 * improvement is accepted; and BuildPath drops every corner the unit can walk past in a
 * straight line (the same blocked-cell rules the search used). notes: avpe/notes/pathfinding_review.md */
static int PathFixOption()
{
    static int on = -1;                                     /* bits: 1 the search's costs, 2 smoothing */
    if (on < 0) { const char *e = getenv("AVPE_PC_PATHFIX"); on = e ? atoi(e) & 3 : 0; }
    return on;
}

/* The search's test for one cell (GetSuccessors' test of a neighbour, without the first-step
 * DetailedCollisionCheck): the map height for the unit's class, and units of the searched kinds. */
static bool PathCellBlocked(uint32_t self, uint32_t cell)
{
    GuestFrame frame(0x60);
    const uint32_t sp = g_esp;
    const uint32_t POS = sp + 0x34, COPY = sp + 0x40;
    const uint32_t sebx = g_ebx, secx = g_ecx, sedx = g_edx, sesi = g_esi, sedi = g_edi, seax = g_eax, sebp = g_ebp;
    uint32_t nColl = m32(m32(0x002F687C) + 0x6C);
    uint32_t gridBase = m32(m32(GSectionMgr_pThe) + 0x38);
    uint32_t sm = m32(GSectionMgr_pThe);
    if ((int32_t)(cell & 0xFFFF) >= (int32_t)m32(sm + 0x58) || (int32_t)(cell >> 16) >= (int32_t)m32(sm + 0x5C))
        return true;
    mf(POS) = (float)((double)(int32_t)(cell & 0xFFFF) - mf(sm + 0x4C) + 0.5);
    mf(POS + 4) = (float)((double)(int32_t)(cell >> 16) - mf(sm + 0x50) + 0.5);
    bool bl = false;
    for (uint32_t i = 0; i < nColl && !bl; i++) {
        uint32_t obj = m32(0x002CC2A0 + 4 * i);
        m32(sp + 0x30) = obj;
        float x = mf(POS), y = mf(POS + 4);
        if (!(mf(obj + 0x70) <= x && x <= mf(obj + 0x7C) && mf(obj + 0x74) <= y && y <= mf(obj + 0x80)))
            continue;
        uint32_t h = gcall(0x000DB7F0, 8, {m32(POS), m32(POS + 4)}, regs().set(ESI, m32(obj)));
        if (m8(m32(self + 0x7006C) + 0x6C) < (uint8_t)(m8(h) >> 4))
            bl = true;
        uint32_t sm2 = m32(GSectionMgr_pThe);
        int32_t gy = (int32_t)((double)(int32_t)((cell >> 16) & 0xFFFE) * -0.5);
        int32_t gw = (int32_t)((double)(int32_t)m32(sm2 + 0x58) * 0.5);
        int32_t gx = (int32_t)((double)(int32_t)(cell & 0xFFFE) * -0.5);
        uint32_t idx = (uint32_t)(gy * gw + gx);
        for (uint32_t e = m32(gridBase - idx * 4); e && !bl; e = m32(e + 4)) {
            uint32_t u = m32(e + 8);
            uint32_t o2 = m32(0x00289E40 + 4 * (u >> 16));
            if (m32(self + 0x7006C) == o2)
                continue;
            if (!(gcall(m32(m32(o2) + 0x98), 0, {}, regs().set(ECX, o2)) & 0xFF))
                continue;
            if (!(gcall(m32(m32(o2) + 0xA0), 0, {}, regs().set(ECX, o2)) & m32(self + 0x70070)))
                continue;
            m32(COPY) = m32(POS);
            m32(COPY + 4) = m32(POS + 4);
            m32(COPY + 8) = m32(POS + 8);
            gcall(0x000DB560, 4, {sp + 0x4C}, regs().set(EAX, COPY).set(ECX, m32(m32(sp + 0x30) + 0x20) + 0xC));
            mf(POS + 8) = (float)fpop();
            if (gcall(0x000DAC30, 8, {o2 + 0x70, POS}, regs().set(ESI, m32(self + 0x7006C) + 0x70)) & 0xFF)
                bl = true;
        }
    }
    g_ebx = sebx; g_ecx = secx; g_edx = sedx; g_esi = sesi; g_edi = sedi; g_eax = seax; g_ebp = sebp;
    return bl;
}

/* Can a unit walk straight from a to b (world x,y)? Every grid cell the segment touches must be
 * free (a supercover walk: where it passes exactly through a corner, both side cells count). */
static bool PathLineClear(uint32_t self, float ax, float ay, float bx, float by)
{
    uint32_t sm = m32(GSectionMgr_pThe);
    double ox = mf(sm + 0x4C), oy = mf(sm + 0x50);
    double x0 = ax + ox, y0 = ay + oy, x1 = bx + ox, y1 = by + oy;
    int cx = (int)std::floor(x0), cy = (int)std::floor(y0);
    const int ex = (int)std::floor(x1), ey = (int)std::floor(y1);
    double dx = x1 - x0, dy = y1 - y0;
    int sx = dx > 0 ? 1 : (dx < 0 ? -1 : 0), sy = dy > 0 ? 1 : (dy < 0 ? -1 : 0);
    double tdx = sx ? std::fabs(1.0 / dx) : 1e30, tdy = sy ? std::fabs(1.0 / dy) : 1e30;
    double tx = sx > 0 ? (cx + 1 - x0) * tdx : (sx < 0 ? (x0 - cx) * tdx : 1e30);
    double ty = sy > 0 ? (cy + 1 - y0) * tdy : (sy < 0 ? (y0 - cy) * tdy : 1e30);
    auto blocked = [&](int x, int y) {
        if (x < 0 || y < 0) return true;
        return PathCellBlocked(self, ((uint32_t)y << 16) | (uint32_t)x);
    };
    for (int guard = 0; guard < 4096; guard++) {
        if (blocked(cx, cy))
            return false;
        if (cx == ex && cy == ey)
            return true;
        if (std::fabs(tx - ty) < 1e-9) {                   /* through a corner: both side cells */
            if (blocked(cx + sx, cy) || blocked(cx, cy + sy))
                return false;
            cx += sx; cy += sy; tx += tdx; ty += tdy;
        } else if (tx < ty) {
            cx += sx; tx += tdx;
        } else {
            cy += sy; ty += tdy;
        }
    }
    return false;
}

/* String-pulling over a finished path stack's points [lo, hi] (point lo is reached last): keep a
 * point only when the unit cannot walk straight past it. Writes the kept points back in order and
 * returns how many were removed. */
static int PathSmooth(uint32_t self, uint32_t path, int lo, int hi)
{
    if (hi - lo < 2)
        return 0;
    uint32_t pts = m32(path);
    std::vector<int> keep;
    keep.push_back(hi);                                     /* walk from the unit's end */
    int cur = hi;
    while (cur > lo) {
        int next = cur - 1;
        for (int j = lo; j < cur - 1; j++) {                /* the farthest point still in sight */
            if (PathLineClear(self, mf(pts + 12 * cur), mf(pts + 12 * cur + 4), mf(pts + 12 * j), mf(pts + 12 * j + 4))) {
                next = j;
                break;
            }
        }
        keep.push_back(next);
        cur = next;
    }
    const int removed = (hi - lo + 1) - (int)keep.size();
    if (!removed)
        return 0;
    std::vector<uint32_t> buf;
    for (int i = (int)keep.size() - 1; i >= 0; i--)        /* back to stored order: lo first */
        for (int w = 0; w < 3; w++)
            buf.push_back(m32(pts + 12 * keep[i] + 4 * w));
    const int last = (int)m32(path + 4);
    for (int j = hi + 1; j <= last; j++)                    /* what follows hi moves down */
        for (int w = 0; w < 3; w++)
            buf.push_back(m32(pts + 12 * j + 4 * w));
    for (size_t i = 0; i < buf.size(); i++)
        m32(pts + 12 * (uint32_t)lo + 4 * (uint32_t)i) = buf[i];
    m32(path + 4) = (uint32_t)(last - removed);
    return removed;
}

} // namespace avpe

extern "C" int avpe_pathfix_on(void) { return avpe::PathFixOption() & 1; }


extern "C" {
void sub_00118D70(void)
{
    avpe_verify_enter(0x00118D70);
    uint32_t a0 = arg(0), a1 = arg(1), a2 = arg(2), r;
    { GuestFrame f(4); r = CPathFinder_GetLocalPath(reg(ESI), reg(EAX), reg(EDI), a0, a1, a2); }
    ret(r, 12);
    avpe_verify_exit(0x00118D70);
}

void sub_001194A0(void)
{
    avpe_verify_enter(0x001194A0);
    ret(CPathFinder_ClaimNode(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x001194A0);
}

void sub_00116A60(void)
{
    avpe_verify_enter(0x00116A60);
    uint32_t r = CRendMiniMapImage_Render(arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00116A60);
}

void sub_00116780(void)
{
    avpe_verify_enter(0x00116780);
    CRendMiniMapXMarker_Render(arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x00116780);
}

/* 0x00115D60: eax is the last SFX call's (0x130BE0), left as it is */
void sub_00115D60(void)
{
    avpe_verify_enter(0x00115D60);
    CRendMiniMapObjects_Render(arg(0));
    ret_void(4);
    avpe_verify_exit(0x00115D60);
}

void sub_00116500(void)
{
    avpe_verify_enter(0x00116500);
    CRendMiniMapCamPointer_Render(arg(0));
    ret_void(4);
    avpe_verify_exit(0x00116500);
}

void sub_00118C60(void)
{
    avpe_verify_enter(0x00118C60);
    uint32_t r;
    { GuestFrame f(4); r = CPathFinder_Construct(reg(ESI)); }
    ret(r, 0);
    avpe_verify_exit(0x00118C60);
}

/* returns al; the rest of eax is still `this` */
void sub_00118CE0(void)
{
    avpe_verify_enter(0x00118CE0);
    uint32_t self = reg(EAX);
    uint32_t r = CPathFinder_GotPathToGive(self, arg(0));
    ret((self & ~0xFFu) | (r & 0xFF), 4);
    avpe_verify_exit(0x00118CE0);
}

void sub_00118DF0(void)
{
    avpe_verify_enter(0x00118DF0);
    uint32_t a0 = arg(0), a1 = arg(1), r;
    { GuestFrame f(8); r = CPathFinder_GetGlobalPath(reg(ESI), reg(EAX), reg(ECX), reg(EBX), a0, a1); }
    ret(r, 8);
    avpe_verify_exit(0x00118DF0);
}

void sub_001194F0(void)
{
    avpe_verify_enter(0x001194F0);
    CPathFinder_PushOpen(reg(EDI), reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x001194F0);
}

void sub_00119860(void)
{
    avpe_verify_enter(0x00119860);
    uint32_t r;
    { GuestFrame f(0x10); r = CPathFinder_BestOpen(reg(ESI)); }
    ret(r, 0);
    avpe_verify_exit(0x00119860);
}

/* stdcall (this, old, end); the old and end slots are scratch */
void sub_00119540(void)
{
    avpe_verify_enter(0x00119540);
    uint32_t a0 = arg(0), a1 = arg(1), a2 = arg(2), s1 = g_esp + 8, s2 = g_esp + 0xC, r;
    { GuestFrame f(0x18); r = CPathFinder_BuildPath(a0, a1, a2, s1, s2); }
    ret(r, 12);
    avpe_verify_exit(0x00119540);
}

/* stdcall (this, cell); the mask of free straight neighbours lives in the
 * `this` slot */
void sub_00119D60(void)
{
    avpe_verify_enter(0x00119D60);
    uint32_t a0 = arg(0), a1 = arg(1), mask = g_esp + 4, r;
    { GuestFrame f(0x58); r = (uint32_t)CPathFinder_GetSuccessors(a0, a1, mask); }
    ret(r, 8);
    avpe_verify_exit(0x00119D60);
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
/* 0x00119920  sub_00119920
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00119920(void)
{
    avpe_verify_enter(0x00119920);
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

    esp = esp - 0x50;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2CC2F8);
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x6C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    PUSH32(esp, 0x0011993Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esi + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEM16(esp + 0x1C) = LO16(eax);
    PUSH32(esp, 0x0011994Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebx = MEM32(esp + 0x68);
    ebp = MEM32(esp + 0x70);
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    MEM16(esp + 0x26) = LO16(eax);
    eax = MEM32(esp + 0x24);
    PUSH32(esp, ebx);
    ecx = esp + 0x38;
    PUSH32(esp, ecx);
    MEM32(ebp) = eax;
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x00119971u); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    eax = MEM32(esp + 0x2C);
    if (eax != 0) goto loc_001199D9; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    edx = ZX16(LO16(eax));
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x28) = eax;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    eax = MEM32(0x2CC2F8);
    ecx = MEM32(esp + 0x28);
    ecx = ecx >> 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x4C)); /* fsub dword ptr [eax + 0x4c] */
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2069F0)); /* fadd dword ptr [0x2069f0] */
    PUSH32(esp, ebx);
    edx = esp + 0x38;
    PUSH32(esp, edx);
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x50)); /* fsub dword ptr [eax + 0x50] */
    eax = esp + 0x5C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2069F0)); /* fadd dword ptr [0x2069f0] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001199CDu); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    eax = MEM32(esp + 0x2C);
    if (eax == 0) goto loc_00119D3D; /* je: equal / zero */

loc_001199D9: ;
    eax = MEM32(0x2F687C);
    esi = MEM32(eax + 0x6C);
    SET_LO16(eax, MEM16(ebp));
    edx = MEM32(0x2CC2F8);
    ecx = MEM32(edx + 0x38);
    SET_LO16(eax, LO16(eax) - 1);
    MEM16(esp + 0x14) = LO16(eax);
    SET_LO16(eax, MEM16(ebp + 2));
    SET_LO16(eax, LO16(eax) - 1);
    ebx = 2;
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x30) = ecx;
    MEM16(esp + 0x16) = LO16(eax);

loc_00119A0D: ;
    eax = MEM32(esp + 0x14);
    edi = 0; /* xor self */
    MEM32(esp + 0x2C) = ebx;
    MEM32(ebp) = eax;
    MEM32(esp + 0x28) = edi;
    edi = edi;

loc_00119A20: ;
    MEM32(esp + 0x24) = 0;
    if ((int32_t)ebx <= 0) goto loc_00119D05; /* jle: less or equal (signed <=) */

loc_00119A30: ;
    eax = MEM32(ebp);
    ecx = ZX16(LO16(eax));
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x1C) = eax;
    eax = eax >> 0x10;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = eax;
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x4C)); /* fsub dword ptr [edx + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2069F0)); /* fadd dword ptr [0x2069f0] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x50)); /* fsub dword ptr [edx + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2069F0)); /* fadd dword ptr [0x2069f0] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi <= 0) goto loc_00119CD2; /* jle: less or equal (signed <=) */

    goto loc_00119A80;

    edi = edi;

loc_00119A80: ;
    ebx = MEM32(ecx * 4 + 0x2CC2A0);
    fp_push(MEMF(ebx + 0x70)); /* fld float */
    MEM32(esp + 0x18) = ebx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00119CC1; /* jp: parity */

    fp_push(MEMF(esp + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00119CC1; /* jp: parity */

    fp_push(MEMF(ebx + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00119CC1; /* jp: parity */

    fp_push(MEMF(esp + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00119CC1; /* jp: parity */

    fp_push((double)SMEM32(edx + 0x58)); /* fild */
    MEM8(esp + 0x13) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069F4)); /* fmul dword ptr [0x2069f4] */
    PUSH32(esp, 0x00119AE9u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(ebp + 2));
    esi = eax;
    ecx = ecx & 0xFFFE;
    MEM32(esp + 0x1C) = ecx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x00119B0Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    edx = 0; /* xor self */
    SET_LO16(edx, MEM16(ebp));
    edx = edx & 0xFFFE;
    MEM32(esp + 0x1C) = edx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x00119B2Cu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = esi + eax;
    eax = MEM32(esp + 0x30);
    esi = esi << 2;
    eax = eax - esi;
    eax = MEM32(eax);
    MEM32(esp + 0x1C) = eax;
    if (eax == 0) goto loc_00119C4A; /* je: equal / zero */

    goto loc_00119B50;

    edi = edi;

loc_00119B50: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00119C4A; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(ecx + 8);
    eax = edx;
    eax = eax >> 0x10;
    esi = MEM32(eax * 4 + 0x289E40);
    _fa = (uint32_t)(MEM32(esp + 0x68)); _fb = (uint32_t)(esi);
    MEM32(esp + 0x34) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_00119C33; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x98); PUSH32(esp, 0x00119B87u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00119B81u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00119C33; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xA0); PUSH32(esp, 0x00119B99u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00119B93u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x64);
    if (TEST_Z(((uint32_t)(MEM32(ecx + 0x70070))), ((uint32_t)(eax)))) goto loc_00119C33; /* je: equal / zero */

    edx = MEM32(esp + 0x3C);
    ecx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x40);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(ebx + 0x20);
    MEM32(esp + 0x48) = edx;
    edx = esp + 0x54;
    MEM32(esp + 0x4C) = eax;
    PUSH32(esp, edx);
    ecx = ecx + 0xC;
    eax = esp + 0x4C;
    PUSH32(esp, 0x00119BD5u); RECOMP_ABI_CALL(0x000DB560u, lfn(0x000DB560u)); /* call 0x000DB560 */

    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    edi = esi + 0x70;
    esi = MEM32(esp + 0x68);
    ecx = MEM32(esi + 0x8C);
    esi = esi + 0x70;
    if (ecx == 0) goto loc_00119C33; /* je: equal / zero */

    ebp = MEM32(edi + 0x1C);
    if (ebp == 0) goto loc_00119C33; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x30); PUSH32(esp, 0x00119BF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00119BF6u); } /* indirect call */
    }

    ebx = eax;
    if (ebx == 0) goto loc_00119C2F; /* je: equal / zero */

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x00119C07u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00119C04u); } /* indirect call */
    }

    if (eax == 0) goto loc_00119C2F; /* je: equal / zero */

    ebp = MEM32(esi + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = esp + 0x44;
    PUSH32(esp, ebx);
    MEM32(esi + 8) = ecx;
    PUSH32(esp, 0x00119C1Du); RECOMP_ICALL_SAFE(0x00123B90u, _icall_esp); /* IsCollision__14CCollisionDataFP14CCollisionDataP7CRenderP7CRender */ /* manual call 0x00123B90 */
    }

    ebx = MEM32(esp + 0x18);
    MEM32(esi + 8) = ebp;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00119C33; /* je: equal / zero */

    MEM8(esp + 0x13) = 1;
    goto loc_00119C33;

loc_00119C2F: ;
    ebx = MEM32(esp + 0x18);

loc_00119C33: ;
    edx = MEM32(esp + 0x1C);
    eax = MEM32(edx + 4);
    ebp = MEM32(esp + 0x70);
    MEM32(esp + 0x1C) = eax;
    if (eax != 0) goto loc_00119B50; /* jne: not equal / not zero */

loc_00119C4A: ;
    esi = MEM32(ebx);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x00119C5Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x00119C6Cu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi < 0) goto loc_00119C95; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    if ((int32_t)edi >= (int32_t)ecx) goto loc_00119C95; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_00119C95; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_00119C95; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(esi + 0x20));
    ecx = ecx + edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(esi + 0x38);
    goto loc_00119C97;

loc_00119C95: ;
    ecx = 0; /* xor self */

loc_00119C97: ;
    SET_LO8(ecx, MEM8(ecx));
    edx = MEM32(esp + 0x68);
    SET_LO8(eax, MEM8(edx + 0x6C));
    SET_LO8(ecx, LO8(ecx) >> 4);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) < (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_00119CAF; /* jb: below (unsigned <) */

    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00119D25; /* je: equal / zero */

loc_00119CAF: ;
    edx = MEM32(0x2CC2F8);
    esi = MEM32(esp + 0x38);
    ecx = MEM32(esp + 0x20);
    edi = MEM32(esp + 0x28);

loc_00119CC1: ;
    ecx++;
    MEM32(esp + 0x20) = ecx;
    if ((int32_t)ecx < (int32_t)esi) goto loc_00119A80; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x2C);

loc_00119CD2: ;
    if (edi > 3) goto loc_00119CF4; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(edi * 4 + 0x119D48); /* switch: 4 entries, 4 targets */
    if (_jt == 0x00119CDEu) goto loc_00119CDE;
    if (_jt == 0x00119CE4u) goto loc_00119CE4;
    if (_jt == 0x00119CEAu) goto loc_00119CEA;
    if (_jt == 0x00119CF0u) goto loc_00119CF0;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x00119920); return; } }

loc_00119CDE: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    goto loc_00119CF4;

loc_00119CE4: ;
    MEM16(ebp + 2) = MEM16(ebp + 2) + 1;
    goto loc_00119CF4;

loc_00119CEA: ;
    MEM16(ebp) = MEM16(ebp) - 1;
    goto loc_00119CF4;

loc_00119CF0: ;
    MEM16(ebp + 2) = MEM16(ebp + 2) - 1;

loc_00119CF4: ;
    eax = MEM32(esp + 0x24);
    eax++;
    MEM32(esp + 0x24) = eax;
    if ((int32_t)eax < (int32_t)ebx) goto loc_00119A30; /* jl: less (signed <) */

loc_00119D05: ;
    edi++;
    MEM32(esp + 0x28) = edi;
    if ((int32_t)edi < 4) goto loc_00119A20; /* jl: less (signed <) */

    MEM16(esp + 0x14) = MEM16(esp + 0x14) - 1;
    MEM16(esp + 0x16) = MEM16(esp + 0x16) - 1;
    ebx = ebx + 2;
    goto loc_00119A0D;

loc_00119D25: ;
    eax = MEM32(esp + 0x6C);
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x40);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x44);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;

loc_00119D3D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x50;
    esp += 20; { avpe_verify_exit(0x00119920); return; } /* ret 16 */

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
/* 0x00118EB0  sub_00118EB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00118EB0(void)
{
    avpe_verify_enter(0x00118EB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x34));
    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40);
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, edi);
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00118EC7u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp + 0x18);
    ebx = MEM32(0x2F6890);
    edx = MEM32(esp + 0x1C);
    edi = MEM32(0x2F6894);
    eax = MEM32(ebp + 4);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(ebx));
    ecx = ecx - ebx;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(edi) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != ebx) goto loc_001190CA; /* jne: not equal / not zero */

    eax = MEM32(0x2CC2F8);
    edi = MEM32(ebp + 0x70068);
    MEM32(ebp + 0x701AC) = ebx;
    MEM8(ebp + 0x701A9) = LO8(ebx);
    ecx = MEM32(eax + 0x5C);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(eax + 0x58));
    if (2) _cf = (int)(((ecx) >> (32 - (2))) & 1);
    ecx = ecx << 2;
    edx = ecx;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = edx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    ecx = MEM32(esi);
    edi = ebp + 8;
    eax = edi;
    MEM32(eax) = ecx;
    edx = MEM32(esi + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(esi + 8);
    edx = MEM32(ebp + 0x7006C);
    MEM32(eax + 8) = ecx;
    eax = ebp + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x00118F60u); RECOMP_ABI_CALL(0x00119920u, lfn(0x00119920u)); /* call 0x00119920 */

    _fa = (uint32_t)(MEM8(ebp + 0x701AA)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM8(ebp + 0x701AA) & 0xFFu)) != ((1 & 0xFFu))) goto loc_00118FA9; /* jne: not equal / not zero */

    esi = MEM32(0x2CC2F8);
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    edi = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    PUSH32(esp, 0x00118F7Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esi + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEM16(esp + 0x50) = LO16(eax);
    PUSH32(esp, 0x00118F8Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = MEM32(esp + 0x4C);
    MEM16(esp + 0x52) = LO16(eax);
    eax = MEM32(esp + 0x50);
    MEM32(ebp + 0x14) = eax;
    MEM8(ebp + 0x701A9) = 1;
    goto loc_0011905E;

loc_00118FA9: ;
    esi = MEM32(esp + 0x4C);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (esi == ebx) goto loc_0011902C; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esi + 4)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)MEM32(esi + 4) <= (int32_t)ebx) goto loc_0011901D; /* jle: less or equal (signed <=) */

    ecx = MEM32(esp + 0x50);
    PUSH32(esp, ecx);
    ebx = esp + 0x3C;
    ecx = esi;
    PUSH32(esp, 0x00118FC6u); RECOMP_ABI_CALL(0x0011A550u, lfn(0x0011A550u)); /* call 0x0011A550 */

    MEM32(ebp + 0x701AC) = eax;
    edx = MEM32(esi + 4);
    _cf = (int)((uint32_t)(edx) < (uint32_t)(eax));
    edx = edx - eax;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx >= 1) goto loc_00119000; /* jge: greater or equal (signed >=) */

    edx = esi;
    eax = ebp;
    PUSH32(esp, 0x00118FDFu); RECOMP_ABI_CALL(0x0011A2F0u, lfn(0x0011A2F0u)); /* FreePathStack__11CPathFinderFP10CPathStack */

    esi = MEM32(esp + 0x50);
    PUSH32(esp, ebp);
    edi = esp + 0x54;
    MEM32(esp + 0x50) = 0;
    PUSH32(esp, 0x00118FF5u); RECOMP_ABI_CALL(0x0011A240u, lfn(0x0011A240u)); /* call 0x0011A240 */

    eax = MEM32(eax);
    esi = MEM32(esp + 0x4C);
    MEM32(ebp + 0x14) = eax;
    goto loc_0011905C;

loc_00119000: ;
    MEM8(esi + 0xC) = 0;
    PUSH32(esp, ebp);
    esi = esp + 0x3C;
    edi = esp + 0x54;
    PUSH32(esp, 0x00119012u); RECOMP_ABI_CALL(0x0011A240u, lfn(0x0011A240u)); /* call 0x0011A240 */

    ecx = MEM32(eax);
    esi = MEM32(esp + 0x4C);
    MEM32(ebp + 0x14) = ecx;
    goto loc_0011905C;

loc_0011901D: ;
    edx = esi;
    eax = ebp;
    PUSH32(esp, 0x00119026u); RECOMP_ABI_CALL(0x0011A2F0u, lfn(0x0011A2F0u)); /* FreePathStack__11CPathFinderFP10CPathStack */

    MEM32(esp + 0x4C) = ebx;
    esi = ebx;

loc_0011902C: ;
    edi = MEM32(0x2CC2F8);
    fp_push(MEMF(edi + 0x4C)); /* fld float */
    ebx = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    PUSH32(esp, 0x00119040u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEM16(esp + 0x50) = LO16(eax);
    PUSH32(esp, 0x00119050u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM16(esp + 0x52) = LO16(eax);
    edx = MEM32(esp + 0x50);
    MEM32(ebp + 0x14) = edx;

loc_0011905C: ;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_0011905E: ;
    eax = MEM32(ebp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    MEM32(ebp + 0x70060) = ebx;
    PUSH32(esp, 0x0011906Fu); RECOMP_ICALL_SAFE(0x001194A0u, _icall_esp); /* manual call 0x001194A0 */
    }

    ecx = eax;
    MEM32(ecx) = ebx;
    edi = MEM32(ebp + 0x14);
    edx = ZX16(MEM16(ebp + 0x1A));
    eax = edi;
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ZX16(MEM16(ebp + 0x18));
    MEM32(esp + 0x50) = edi;
    MEM32(esp + 0x50) = eax;
    eax = ZX16(LO16(edi));
    fp_push((double)SMEM32(esp + 0x50)); /* fild */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    MEM32(esp + 0x50) = eax;
    MEM32(ecx + 0x10) = ebx;
    if (avpe_pathfix_on()) {                                /* PC option: octile distance, not Manhattan */
        double _a = fp_top(), _b = (double)SMEM32(esp + 0x50);
        fp_top() = (_a > _b ? _a : _b) + 0.41421356237309515 * (_a < _b ? _a : _b);
    } else
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(esp + 0x50)); /* fiadd dword ptr [esp + 0x50] */
    MEM8(ecx + 9) = 0;
    MEM8(ecx + 8) = 0;
    MEM32(ecx + 0x14) = ebx;
    MEM32(ecx + 0x18) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069E0)); /* fmul dword ptr [0x2069e0] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebp + 0x3C) = ecx;
    MEM32(ebp + 0x40) = ecx;
    goto loc_001190CE;

loc_001190CA: ;
    esi = MEM32(esp + 0x4C);

loc_001190CE: ;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001190D8u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x18);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x48)); /* fsub dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x70074)); /* fadd dword ptr [ebp + 0x70074] */
    MEMF(ebp + 0x70074) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069E8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2069e8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00119150; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x7006C);
    ecx = MEM32(eax + 0x18);
    edx = MEM32(esp + 0x54);
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    MEM32(ebp + 4) = ecx;
    MEM32(ebp + 0x701A4) = 2;
    POP32(esp, ebp);
    MEM32(edx) = 1;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x34)) >> 32) & 1);
    esp = esp + 0x34;
    esp += 20; { avpe_verify_exit(0x00118EB0); return; } /* ret 16 */

loc_00119150: ;
    MEM32(ebp + 4) = ebx;

loc_00119153: ;
    esi = MEM32(ebp + 0x3C);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (esi == ebx) goto loc_0011947B; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_0011916D; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);
    MEM32(eax + 0x18) = ecx;
    goto loc_00119173;

loc_0011916D: ;
    edx = MEM32(esi + 0x18);
    MEM32(ebp + 0x3C) = edx;

loc_00119173: ;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_00119180; /* je: equal / zero */

    ecx = MEM32(esi + 0x14);
    MEM32(eax + 0x14) = ecx;

loc_00119180: ;
    SET_LO8(ecx, MEM8(esi + 9));
    edx = esp + 0x20;
    _cf = 0; /* logical op clears CF */
    SET_LO8(ecx, LO8(ecx) & 0xFD);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esi + 0x14) = ebx;
    MEM32(esi + 0x18) = ebx;
    MEM8(esi + 9) = LO8(ecx);
    PUSH32(esp, 0x00119199u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = MEM32(esp + 0x20);
    edi = MEM32(0x2F6890);
    edx = MEM32(0x2F6894);
    ecx = MEM32(esp + 0x24);
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edi));
    eax = eax - edi;
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(edx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */
    edx = MEM32(esi + 0xC);
    MEM32(esp + 0x28) = eax;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(MEM32(ebp + 0x18));
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x2C) = ecx;
    fp_push((double)SMEM64(esp + 0x28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_EQ(_fa, _fb)) goto loc_00119424; /* je: equal / zero */

    _cf = 0; /* logical op clears CF */
    MEM8(esi + 9) = MEM8(esi + 9) | 1;
    eax = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x001191E6u); RECOMP_ICALL_SAFE(0x00119D60u, _icall_esp); /* manual call 0x00119D60 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax <= (int32_t)ebx) goto loc_0011938E; /* jle: less or equal (signed <=) */

    eax = ebp + eax * 4 + 0x18;
    MEM32(esp + 0x14) = eax;

loc_00119200: ;
    ecx = MEM32(esi + 0xC);
    fp_push(MEMF(0x251F2C)); /* fld float */
    eax = MEM32(eax);
    ebx = ecx;
    edx = eax;
    if (0x10) _cf = (int)(((edx) >> ((0x10) - 1)) & 1);
    edx = edx >> 0x10;
    if (0x10) _cf = (int)(((ebx) >> ((0x10) - 1)) & 1);
    ebx = ebx >> 0x10;
    _cf = (int)((uint32_t)(LO8(edx)) < (uint32_t)(LO8(ebx)));
    SET_LO8(edx, LO8(edx) - LO8(ebx));
    if (4) _cf = (int)(((LO8(edx)) >> (8 - (4))) & 1);
    SET_LO8(edx, LO8(edx) << 4);
    _cf = (int)((uint32_t)(LO8(edx)) < (uint32_t)(LO8(ecx)));
    SET_LO8(edx, LO8(edx) - LO8(ecx));
    MEM32(esp + 0x18) = ecx;
    SET_LO8(ecx, MEM8(esi + 8));
    _cf = (int)((((uint64_t)(LO8(edx)) + (uint64_t)(LO8(eax))) >> 8) & 1);
    SET_LO8(edx, LO8(edx) + LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x50) = eax;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_00119235; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F28)); /* fld float */

loc_00119235: ;
    if (avpe_pathfix_on() && (eax & 0xFFFF) != (MEM32(esp + 0x18) & 0xFFFF) && (eax >> 16) != (MEM32(esp + 0x18) >> 16))
        fp_top() = fp_top() + 1.2426406871192852;           /* PC option: a diagonal step costs 3*sqrt(2) */
    edi = MEM32(0x2CC2F8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    ecx = eax;
    if (0x10) _cf = (int)(((ecx) >> ((0x10) - 1)) & 1);
    ecx = ecx >> 0x10;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(edi + 0x58));
    edx = ZX16(LO16(eax));
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(edx)) >> 32) & 1);
    ecx = ecx + edx;
    edx = MEM32(ebp + 0x70068);
    ecx = MEM32(edx + ecx * 4);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x50) = eax;
    if (ecx != 0) goto loc_001192A4; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x70064);
    edx = eax;
    eax = MEM32(ebp + 0x70060);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x50) = edx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0011944B; /* jge: greater or equal (signed >=) */

    eax++;
    MEM32(ebp + 0x70060) = eax;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    ecx = eax + ebp + 0x44;
    eax = edx;
    MEM32(ecx + 0xC) = edx;
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(edi + 0x58));
    edx = ZX16(LO16(edx));
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    edx = MEM32(ebp + 0x70068);
    MEM32(edx + eax * 4) = ecx;
    MEM8(ecx + 9) = 0;
    goto loc_001192B9;

loc_001192A4: ;
    fp_push(avpe_pathfix_on() ? 1e-4 : (double)MEMF(0x2069E4)); /* fld float (PC option: any real gain) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011936E; /* je: equal / zero */

loc_001192B9: ;
    SET_LO8(ebx, MEM8(ecx + 9));
    MEMF(ecx) = (float)fp_top(); /* fst */
    edi = MEM32(ecx + 0xC);
    _cf = 0; /* logical op clears CF */
    SET_LO8(ebx, LO8(ebx) & 0xFE);
    MEM8(ecx + 9) = LO8(ebx);
    MEM32(ecx + 0x10) = esi;
    edx = ZX16(MEM16(ebp + 0x1A));
    eax = edi;
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ZX16(MEM16(ebp + 0x18));
    MEM32(esp + 0x18) = eax;
    eax = ZX16(LO16(edi));
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    MEM32(esp + 0x50) = edi;
    MEM32(esp + 0x50) = eax;
    edx = edi;
    if (avpe_pathfix_on()) {                                /* PC option: octile distance, not Manhattan */
        double _a = fp_top(), _b = (double)SMEM32(esp + 0x50);
        fp_top() = (_a > _b ? _a : _b) + 0.41421356237309515 * (_a < _b ? _a : _b);
    } else
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(esp + 0x50)); /* fiadd dword ptr [esp + 0x50] */
    if (0x10) _cf = (int)(((edx) >> ((0x10) - 1)) & 1);
    edx = edx >> 0x10;
    MEM32(esp + 0x50) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069E0)); /* fmul dword ptr [0x2069e0] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0xC);
    MEM32(esp + 0x18) = eax;
    _cf = (int)((uint32_t)(LO8(edx)) < (uint32_t)(MEM8(esp + 0x1A)));
    SET_LO8(edx, LO8(edx) - MEM8(esp + 0x1A));
    fp_pop(); /* fstp st(0) */
    if (4) _cf = (int)(((LO8(edx)) >> (8 - (4))) & 1);
    SET_LO8(edx, LO8(edx) << 4);
    _cf = (int)((uint32_t)(LO8(edx)) < (uint32_t)(LO8(eax)));
    SET_LO8(edx, LO8(edx) - LO8(eax));
    _cf = (int)((((uint64_t)(LO8(edx)) + (uint64_t)(MEM8(esp + 0x50))) >> 8) & 1);
    SET_LO8(edx, LO8(edx) + MEM8(esp + 0x50));
    _cf = 0; /* nothing borrows from zero */
    MEM8(ecx + 8) = LO8(edx);
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00119363; /* je: equal / zero */

    eax = MEM32(ecx + 0x14);
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (eax == edx) goto loc_0011933F; /* je: equal / zero */

    edi = MEM32(ecx + 0x18);
    MEM32(eax + 0x18) = edi;
    goto loc_00119348;

loc_0011933F: ;
    eax = MEM32(ebp + 0x3C);
    eax = MEM32(eax + 0x18);
    MEM32(ebp + 0x3C) = eax;

loc_00119348: ;
    eax = MEM32(ecx + 0x18);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (eax == edx) goto loc_00119355; /* je: equal / zero */

    edi = MEM32(ecx + 0x14);
    MEM32(eax + 0x14) = edi;

loc_00119355: ;
    SET_LO8(eax, MEM8(ecx + 9));
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 0xFD);
    MEM32(ecx + 0x14) = edx;
    MEM32(ecx + 0x18) = edx;
    MEM8(ecx + 9) = LO8(eax);

loc_00119363: ;
    edx = ecx;
    edi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011936Cu); RECOMP_ICALL_SAFE(0x001194F0u, _icall_esp); /* manual call 0x001194F0 */
    }

    goto loc_00119370;

loc_0011936E: ;
    fp_pop(); /* fstp st(0) */

loc_00119370: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x14);
    ecx--;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(4));
    eax = eax - 4;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)ecx > 0) goto loc_00119200; /* jg: greater (signed >) */

    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_0011938E: ;
    ecx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00119398u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    esi = MEM32(0x2F6890);
    edx = MEM32(esp + 0x30);
    ecx = MEM32(0x2F6894);
    eax = MEM32(esp + 0x34);
    _cf = (int)((uint32_t)(edx) < (uint32_t)(esi));
    edx = edx - esi;
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(ecx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x38) = edx;
    fp_push((double)SMEM64(esp + 0x38)); /* fild */
    MEM8(ebp + 0x701A9) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x48)); /* fsub dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x70074)); /* fadd dword ptr [ebp + 0x70074] */
    MEMF(ebp + 0x70074) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x70074)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069E8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2069e8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00119153; /* jne: not equal / not zero */

    edx = MEM32(ebp + 0x7006C);
    eax = MEM32(edx + 0x18);
    ecx = MEM32(esp + 0x54);
    POP32(esp, edi);
    MEM32(ebp + 4) = eax;
    eax = MEM32(esp + 0x48);
    POP32(esp, esi);
    MEM32(ebp + 0x701A4) = 2;
    POP32(esp, ebp);
    MEM32(ecx) = 1;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x34)) >> 32) & 1);
    esp = esp + 0x34;
    esp += 20; { avpe_verify_exit(0x00118EB0); return; } /* ret 16 */

loc_00119424: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x54);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(ecx) = 5;
    PUSH32(esp, ebp);
    MEM8(ebp + 0x701A9) = 0;
    PUSH32(esp, 0x00119441u); RECOMP_ICALL_SAFE(0x00119540u, _icall_esp); /* manual call 0x00119540 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x34)) >> 32) & 1);
    esp = esp + 0x34;
    esp += 20; { avpe_verify_exit(0x00118EB0); return; } /* ret 16 */

loc_0011944B: ;
    eax = MEM32(esp + 0x54);
    fp_pop(); /* fstp st(0) */
    MEM32(eax) = 3;
    esi = ebp;
    MEM8(ebp + 0x701A9) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00119465u); RECOMP_ICALL_SAFE(0x00119860u, _icall_esp); /* manual call 0x00119860 */
    }

    ecx = MEM32(esp + 0x4C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x00119471u); RECOMP_ICALL_SAFE(0x00119540u, _icall_esp); /* manual call 0x00119540 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x34)) >> 32) & 1);
    esp = esp + 0x34;
    esp += 20; { avpe_verify_exit(0x00118EB0); return; } /* ret 16 */

loc_0011947B: ;
    edx = MEM32(esp + 0x54);
    eax = MEM32(esp + 0x4C);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(edx) = 2;
    MEM8(ebp + 0x701A9) = 0;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x34)) >> 32) & 1);
    esp = esp + 0x34;
    esp += 20; { avpe_verify_exit(0x00118EB0); return; } /* ret 16 */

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
/* 0x00116D00  Render__18CRendMiniMapCameraFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00116D00(void)
{
    avpe_verify_enter(0x00116D00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x264;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 8);
    edx = MEM32(0x2F6830);
    edx = edx + 0x10C;
    PUSH32(esp, ebx);
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0xC);
    eax = MEM32(eax + 0x28);
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    ebx = 0; /* xor self */
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x4C) = ebx;
    if (eax == ebx) goto loc_00116D50; /* je: equal / zero */

    eax = MEM32(eax + 0x40);
    MEM32(esp + 0x4C) = eax;

loc_00116D50: ;
    edx = esp + 0x5C;
    ecx = esp + 0x50;
    esi = 0x27E858;
    eax = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00116D64u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0x74;
    ecx = esp + 0x68;
    esi = 0x27E864;
    eax = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00116D78u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0x8C;
    ecx = esp + 0x80;
    esi = 0x27E870;
    eax = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00116D92u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0xA4;
    ecx = esp + 0x98;
    esi = 0x27E87C;
    eax = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00116DACu); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x54)); /* fsub dword ptr [esp + 0x54] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x38)); /* fdiv dword ptr [esp + 0x38] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00116E45; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    MEM32(esp + 0x5C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x60) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    MEM32(esp + 0x64) = eax;
    goto loc_00116E47;

loc_00116E45: ;
    fp_pop(); /* fstp st(0) */

loc_00116E47: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x68)); /* fsub dword ptr [esp + 0x68] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x6C)); /* fsub dword ptr [esp + 0x6c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x70)); /* fsub dword ptr [esp + 0x70] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x38)); /* fdiv dword ptr [esp + 0x38] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00116EE0; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    MEM32(esp + 0x74) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x78) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    MEM32(esp + 0x7C) = eax;
    goto loc_00116EE2;

loc_00116EE0: ;
    fp_pop(); /* fstp st(0) */

loc_00116EE2: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x84)); /* fsub dword ptr [esp + 0x84] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x38)); /* fdiv dword ptr [esp + 0x38] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00116FA2; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0x8C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x90) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    MEM32(esp + 0x94) = eax;
    goto loc_00116FA4;

loc_00116FA2: ;
    fp_pop(); /* fstp st(0) */

loc_00116FA4: ;
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x9C)); /* fsub dword ptr [esp + 0x9c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x38)); /* fdiv dword ptr [esp + 0x38] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117064; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0xA4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x40);
    MEM32(esp + 0xA8) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x44);
    MEM32(esp + 0xAC) = eax;
    goto loc_00117066;

loc_00117064: ;
    fp_pop(); /* fstp st(0) */

loc_00117066: ;
    eax = esp + 0x54;
    ecx = 8;

loc_00117070: ;
    fp_push(MEMF(edi)); /* fld float */
    MEM32(eax + 4) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -4)); /* fadd dword ptr [eax - 4] */
    eax = eax + 0xC;
    ecx--;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEMF(eax + -12) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(ecx)) != 0)) goto loc_00117070; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xAC);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    ecx = MEM32(esp + 0xA8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = MEM32(esp + 0x8C);
    esi = MEM32(esp + 0x90);
    edi = MEM32(esp + 0x94);
    ebx = MEM32(esp + 0xA4);
    MEM32(esp + 0x114) = eax;
    eax = MEM32(esp + 0x78);
    MEM32(esp + 0x110) = ecx;
    ecx = MEM32(esp + 0x74);
    MEM32(esp + 0x11C) = eax;
    eax = MEM32(esp + 0x5C);
    MEM32(esp + 0x118) = ecx;
    ecx = MEM32(esp + 0x7C);
    MEM32(esp + 0x124) = eax;
    eax = MEM32(esp + 0x64);
    MEM32(esp + 0x120) = ecx;
    ecx = MEM32(esp + 0x60);
    MEM32(esp + 0x12C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x128) = ecx;
    ecx = 0; /* xor self */
    MEM32(esp + 0x100) = edx;
    MEM32(esp + 0x104) = esi;
    MEM32(esp + 0x108) = edi;
    MEM32(esp + 0x10C) = ebx;
    MEM32(esp + 0x1A0) = 0x3ECCCCCD;
    MEM32(esp + 0x1A4) = 0x3F800000;
    MEM32(esp + 0x1A8) = 0x3F19999A;
    MEM32(esp + 0x1AC) = 0x3F800000;
    MEM32(esp + 0x1B0) = 0x3F800000;
    MEM32(esp + 0x1B4) = 0;
    MEM32(esp + 0x1B8) = 0;
    MEM32(esp + 0x1BC) = 0;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001171AC; /* jp: parity */

    fp_push(MEMF(esp + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011727D; /* jnp: not parity */

loc_001171AC: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001171ED; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x1A0);
    MEM32(esp + 0x50) = edx;
    edx = MEM32(esp + 0x1A4);
    MEM32(esp + 0x208) = ecx;
    MEM32(esp + 0x54) = esi;
    MEM32(esp + 0x58) = edi;
    MEM32(esp + 0x20C) = edx;
    ecx = 1;

loc_001171ED: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117215; /* jnp: not parity */

    fp_push(MEMF(esp + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011727D; /* jp: parity */

loc_00117215: ;
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    eax = ecx + ecx * 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    eax = esp + eax * 4 + 0x50;
    esi = 0; /* xor self */
    ecx++;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0xA4) / fp_top()); /* fdivr dword ptr [esp + 0xa4] */
    MEM32(eax) = esi;
    MEM32(eax + 8) = esi;
    fp_push(MEMF(esp + 0x110)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x104)); /* fsub dword ptr [esp + 0x104] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x110) - fp_top()); /* fsubr dword ptr [esp + 0x110] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x2520C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251FE8) - fp_top()); /* fsubr dword ptr [0x251fe8] */
    MEMF(esp + ecx * 8 + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEMF(esp + ecx * 8 + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0011727F;

loc_0011727D: ;
    esi = 0; /* xor self */

loc_0011727F: ;
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001172AB; /* jp: parity */

    fp_push(MEMF(esp + 0x118)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117381; /* jnp: not parity */

loc_001172AB: ;
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001172F9; /* jne: not equal / not zero */

    eax = ecx + ecx * 2;
    edx = esp + eax * 4 + 0x50;
    eax = MEM32(esp + 0x110);
    MEM32(edx) = ebx;
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x114);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x1A8);
    eax = MEM32(esp + 0x1AC);
    MEM32(esp + ecx * 8 + 0x208) = edx;
    MEM32(esp + ecx * 8 + 0x20C) = eax;
    ecx++;

loc_001172F9: ;
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117321; /* jnp: not parity */

    fp_push(MEMF(esp + 0x118)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117381; /* jp: parity */

loc_00117321: ;
    fp_push(MEMF(esp + 0x118)); /* fld float */
    eax = ecx + ecx * 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + eax * 4 + 0x50;
    MEM32(eax) = esi;
    MEM32(eax + 8) = esi;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x118) / fp_top()); /* fdivr dword ptr [esp + 0x118] */
    ecx++;
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x11C) - fp_top()); /* fsubr dword ptr [esp + 0x11c] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x2520C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEMF(esp + ecx * 8 + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + ecx * 8 + 0x204) = (float)fp_top(); fp_pop(); /* fstp */

loc_00117381: ;
    fp_push(MEMF(esp + 0x118)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001173AD; /* jp: parity */

    fp_push(MEMF(esp + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117486; /* jnp: not parity */

loc_001173AD: ;
    fp_push(MEMF(esp + 0x118)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117402; /* jne: not equal / not zero */

    edx = ecx + ecx * 2;
    eax = esp + edx * 4 + 0x50;
    edx = MEM32(esp + 0x118);
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x11C);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x120);
    MEM32(eax + 8) = edx;
    eax = MEM32(esp + 0x1B0);
    edx = MEM32(esp + 0x1B4);
    MEM32(esp + ecx * 8 + 0x208) = eax;
    MEM32(esp + ecx * 8 + 0x20C) = edx;
    ecx++;

loc_00117402: ;
    fp_push(MEMF(esp + 0x118)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011742A; /* jnp: not parity */

    fp_push(MEMF(esp + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117486; /* jp: parity */

loc_0011742A: ;
    fp_push(MEMF(esp + 0x124)); /* fld float */
    eax = ecx + ecx * 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    eax = esp + eax * 4 + 0x50;
    MEM32(eax) = esi;
    MEM32(eax + 8) = esi;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x124) / fp_top()); /* fdivr dword ptr [esp + 0x124] */
    ecx++;
    fp_push(MEMF(esp + 0x128)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x128) - fp_top()); /* fsubr dword ptr [esp + 0x128] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F04)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + ecx * 8 + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + ecx * 8 + 0x204) = (float)fp_top(); fp_pop(); /* fstp */

loc_00117486: ;
    fp_push(MEMF(esp + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001174B2; /* jp: parity */

    fp_push(MEMF(esp + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011758D; /* jnp: not parity */

loc_001174B2: ;
    fp_push(MEMF(esp + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117507; /* jne: not equal / not zero */

    eax = ecx + ecx * 2;
    edx = esp + eax * 4 + 0x50;
    eax = MEM32(esp + 0x124);
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x128);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x12C);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x1B8);
    eax = MEM32(esp + 0x1BC);
    MEM32(esp + ecx * 8 + 0x208) = edx;
    MEM32(esp + ecx * 8 + 0x20C) = eax;
    ecx++;

loc_00117507: ;
    fp_push(MEMF(esp + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011752F; /* jnp: not parity */

    fp_push(MEMF(esp + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011758D; /* jp: parity */

loc_0011752F: ;
    fp_push(MEMF(esp + 0x100)); /* fld float */
    eax = ecx + ecx * 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    eax = esp + eax * 4 + 0x50;
    MEM32(eax) = esi;
    MEM32(eax + 8) = esi;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x100) / fp_top()); /* fdivr dword ptr [esp + 0x100] */
    ecx++;
    fp_push(MEMF(esp + 0x104)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x104) - fp_top()); /* fsubr dword ptr [esp + 0x104] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252088)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x252088) - fp_top()); /* fsubr dword ptr [0x252088] */
    MEMF(esp + ecx * 8 + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEMF(esp + ecx * 8 + 0x204) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011758D: ;
    edx = ecx;
    ebx = 0; /* xor self */
    eax = 0; /* xor self */
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)edx < 4) goto loc_00117A25; /* jl: less (signed <) */

    ebx = 2;
    edx = esp + 0x210;
    MEM32(esp + 0x18) = ebx;
    esi = esp + 0x1A0;
    ecx = esp + 0x100;
    MEM32(esp + 0x20) = edx;
    edi = esp + 0x60;

loc_001175CE: ;
    eax = ebx + -1;
    fp_push(MEMF(edi + -12)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117602; /* jp: parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001176D4; /* jnp: not parity */

loc_00117602: ;
    fp_push(MEMF(edi + -12)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011764B; /* jne: not equal / not zero */

    edx = edi + -16;
    ebx = MEM32(edx);
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx + -8);
    edx = MEM32(ebx + -4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    goto loc_0011764F;

loc_0011764B: ;
    ebx = MEM32(esp + 0x20);

loc_0011764F: ;
    fp_push(MEMF(edi + -12)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117673; /* jnp: not parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001176D4; /* jp: parity */

loc_00117673: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -12)); /* fsub dword ptr [edi - 0xc] */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(MEMF(eax + 4) / fp_top()); /* fdivr dword ptr [eax + 4] */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -16)); /* fsub dword ptr [edi - 0x10] */
    eax = 0; /* xor self */
    MEM32(ecx + -8) = eax;
    MEM32(ecx + -4) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + -8)); /* fsub dword ptr [ebx - 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + -4)); /* fsub dword ptr [ebx - 4] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_001176D4: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(edi)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117708; /* jp: parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001177D5; /* jnp: not parity */

loc_00117708: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117772; /* jne: not equal / not zero */

    fp_push(MEMF(edi)); /* fld float */
    edx = edi + -4;
    ebx = MEM32(edx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx);
    edx = MEM32(ebx + 4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esp + 0x1C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    esi = esi + 8;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117776; /* jnp: not parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001177D5; /* jp: parity */

    goto loc_00117776;

loc_00117772: ;
    ebx = MEM32(esp + 0x20);

loc_00117776: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(MEMF(eax + 4) / fp_top()); /* fdivr dword ptr [eax + 4] */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -4)); /* fsub dword ptr [edi - 4] */
    eax = 0; /* xor self */
    MEM32(ecx + -8) = eax;
    MEM32(ecx + -4) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_001177D5: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(edi + 0xC)); /* fld float */
    eax++;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011780B; /* jp: parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001178DD; /* jnp: not parity */

loc_0011780B: ;
    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117854; /* jne: not equal / not zero */

    edx = edi + 8;
    ebx = MEM32(edx);
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx + 8);
    edx = MEM32(ebx + 0xC);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    goto loc_00117858;

loc_00117854: ;
    ebx = MEM32(esp + 0x20);

loc_00117858: ;
    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011787C; /* jnp: not parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001178DD; /* jp: parity */

loc_0011787C: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xC)); /* fsub dword ptr [edi + 0xc] */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(MEMF(eax + 4) / fp_top()); /* fdivr dword ptr [eax + 4] */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    eax = 0; /* xor self */
    MEM32(ecx + -8) = eax;
    MEM32(ecx + -4) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC)); /* fsub dword ptr [ebx + 0xc] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_001178DD: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    eax = eax + 2;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ebx = edx;
    MEM32(esp + 0x28) = ebx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117917; /* jp: parity */

    edx = ebx + ebx * 2;
    fp_push(MEMF(esp + edx * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001179EC; /* jnp: not parity */

loc_00117917: ;
    fp_push(MEMF(edi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117960; /* jne: not equal / not zero */

    eax = edi + 0x14;
    ebx = MEM32(eax);
    edx = ecx;
    MEM32(edx) = ebx;
    ebx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ebx;
    ebx = MEM32(esp + 0x28);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x20);
    eax = MEM32(edx + 0x10);
    MEM32(esi) = eax;
    eax = MEM32(edx + 0x14);
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    goto loc_00117964;

loc_00117960: ;
    edx = MEM32(esp + 0x20);

loc_00117964: ;
    fp_push(MEMF(edi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117988; /* jnp: not parity */

    eax = ebx + ebx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001179F0; /* jp: parity */

loc_00117988: ;
    eax = ebx + ebx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x18)); /* fsub dword ptr [edi + 0x18] */
    ebx = esp + ebx * 8 + 0x208;
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(MEMF(eax + 4) / fp_top()); /* fdivr dword ptr [eax + 4] */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x14)); /* fsub dword ptr [edi + 0x14] */
    eax = 0; /* xor self */
    MEM32(ecx + -8) = eax;
    MEM32(ecx + -4) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x10)); /* fsub dword ptr [edx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x14)); /* fsub dword ptr [edx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_001179F0;

loc_001179EC: ;
    edx = MEM32(esp + 0x20);

loc_001179F0: ;
    ebx = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x30);
    edx = edx + 0x20;
    ebx = ebx + 4;
    MEM32(esp + 0x20) = edx;
    eax = eax + 4;
    edx = ebx + 1;
    edi = edi + 0x30;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(MEM32(esp + 0x24));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, MEM32(esp + 0x24) (32-bit) */
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x18) = ebx;
    if (CMP_L(_fas, _fbs)) goto loc_001175CE; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x24);

loc_00117A25: ;
    if ((int32_t)eax >= (int32_t)edx) goto loc_00117B8D; /* jge: greater or equal (signed >=) */

    ecx = eax + 1;
    MEM32(esp + 0x30) = ecx;
    ecx = esp + eax * 8 + 0x208;
    MEM32(esp + 0x2C) = ecx;
    ecx = ebx + ebx * 2;
    edi = eax + eax * 2;
    edx = edx - eax;
    esi = esp + ebx * 8 + 0x1A0;
    ecx = esp + ecx * 4 + 0x100;
    edi = esp + edi * 4 + 0x54;
    MEM32(esp + 0x20) = edx;

loc_00117A60: ;
    eax = MEM32(esp + 0x30);
    fp_push(MEMF(edi)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117A94; /* jp: parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117B63; /* jnp: not parity */

loc_00117A94: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117AFE; /* jne: not equal / not zero */

    fp_push(MEMF(edi)); /* fld float */
    edx = edi + -4;
    ebx = MEM32(edx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x2C);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx);
    edx = MEM32(ebx + 4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esp + 0x1C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    esi = esi + 8;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00117B02; /* jnp: not parity */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117B67; /* jp: parity */

    goto loc_00117B02;

loc_00117AFE: ;
    ebx = MEM32(esp + 0x2C);

loc_00117B02: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(MEMF(eax + 4) / fp_top()); /* fdivr dword ptr [eax + 4] */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -4)); /* fsub dword ptr [edi - 4] */
    eax = 0; /* xor self */
    MEM32(ecx + -8) = eax;
    MEM32(ecx + -4) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x1C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_00117B67;

loc_00117B63: ;
    ebx = MEM32(esp + 0x2C);

loc_00117B67: ;
    edx = MEM32(esp + 0x30);
    eax = MEM32(esp + 0x20);
    edx++;
    ebx = ebx + 8;
    edi = edi + 0xC;
    eax--;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x20) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00117A60; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x1C);

loc_00117B8D: ;
    edx = MEM32(ebp + 8);
    eax = MEM32(edx + 0x10);
    eax = MEM32(eax);
    ecx = 0; /* xor self */
    MEM32(esp + 0x18) = eax;
    eax = 0; /* xor self */
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)ebx < 4) goto loc_00118060; /* jl: less (signed <) */

    edx = 2;
    eax = esp + 0x10C;
    MEM32(esp + 0x2C) = edx;
    esi = esp + 0x208;
    ecx = esp + 0x50;
    edi = esp + 0x1A8;
    MEM32(esp + 0x20) = eax;

loc_00117BD8: ;
    eax = edx + -1;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ebx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ebx)); }
    ebx = MEM32(esp + 0x20);
    ebx = ebx + 0xFFFFFFF4u;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117C0F; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117CEC; /* je: equal / zero */

loc_00117C0F: ;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117C4C; /* jp: parity */

    eax = MEM32(ebx);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(ebx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ebx + 8);
    ebx = MEM32(esp + 0x1C);
    MEM32(edx + 8) = eax;
    edx = MEM32(edi + -8);
    eax = MEM32(edi + -4);
    ebx++;
    MEM32(esi) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(esi + 4) = eax;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;

loc_00117C4C: ;
    ebx = MEM32(esp + 0x20);
    fp_push(MEMF(ebx + -12)); /* fld float */
    ebx = ebx + 0xFFFFFFF4u;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117C76; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117CEC; /* jne: not equal / not zero */

loc_00117C76: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    eax = esp + eax * 4 + 0x100;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = esp + edx * 8 + 0x1A0;
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    ebx = MEM32(esp + 0x18);
    MEM32(ecx) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + -8)); /* fsub dword ptr [eax - 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -8)); /* fsub dword ptr [edi - 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -4)); /* fsub dword ptr [edi - 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00117CEC: ;
    eax = MEM32(esp + 0x2C);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    ebx = MEM32(esp + 0x20);
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117D23; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117DF5; /* je: equal / zero */

loc_00117D23: ;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117D80; /* jp: parity */

    eax = MEM32(ebx);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(ebx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ebx + 8);
    MEM32(esp + 0x1C) = MEM32(esp + 0x1C) + 1;
    ebx = MEM32(esp + 0x20);
    fp_push(MEMF(ebx)); /* fld float */
    MEM32(edx + 8) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = MEM32(edi + 4);
    edx = MEM32(edi);
    MEM32(esi + 4) = eax;
    MEM32(esi) = edx;
    edx = MEM32(esp + 0x28);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ecx = ecx + 0xC;
    esi = esi + 8;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117D80; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117DF5; /* jne: not equal / not zero */

loc_00117D80: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    eax = esp + eax * 4 + 0x100;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = esp + edx * 8 + 0x1A0;
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    ebx = MEM32(esp + 0x18);
    MEM32(ecx) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00117DF5: ;
    eax = MEM32(esp + 0x2C);
    eax++;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    ebx = MEM32(esp + 0x20);
    ebx = ebx + 0xC;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117E30; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117F0D; /* je: equal / zero */

loc_00117E30: ;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117E6D; /* jp: parity */

    eax = MEM32(ebx);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(ebx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ebx + 8);
    ebx = MEM32(esp + 0x1C);
    MEM32(edx + 8) = eax;
    edx = MEM32(edi + 8);
    eax = MEM32(edi + 0xC);
    ebx++;
    MEM32(esi) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(esi + 4) = eax;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;

loc_00117E6D: ;
    ebx = MEM32(esp + 0x20);
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    ebx = ebx + 0xC;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117E97; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117F0D; /* jne: not equal / not zero */

loc_00117E97: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    eax = esp + eax * 4 + 0x100;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = esp + edx * 8 + 0x1A0;
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    ebx = MEM32(esp + 0x18);
    MEM32(ecx) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x10)); /* fsub dword ptr [eax + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xC)); /* fsub dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00117F0D: ;
    eax = MEM32(esp + 0x2C);
    eax = eax + 2;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    ebx = MEM32(esp + 0x20);
    ebx = ebx + 0x18;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117F4A; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118027; /* je: equal / zero */

loc_00117F4A: ;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00117F87; /* jp: parity */

    eax = MEM32(ebx);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(ebx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ebx + 8);
    ebx = MEM32(esp + 0x1C);
    MEM32(edx + 8) = eax;
    edx = MEM32(edi + 0x10);
    eax = MEM32(edi + 0x14);
    ebx++;
    MEM32(esi) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(esi + 4) = eax;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;

loc_00117F87: ;
    ebx = MEM32(esp + 0x20);
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    ebx = ebx + 0x18;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00117FB1; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118027; /* jne: not equal / not zero */

loc_00117FB1: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    eax = esp + eax * 4 + 0x100;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = esp + edx * 8 + 0x1A0;
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    ebx = MEM32(esp + 0x18);
    MEM32(ecx) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x1C)); /* fsub dword ptr [eax + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x10)); /* fsub dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x14)); /* fsub dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00118027: ;
    ebx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x30);
    ebx = ebx + 0x30;
    edx = edx + 4;
    MEM32(esp + 0x20) = ebx;
    ebx = edx + 1;
    eax = eax + 4;
    edi = edi + 0x20;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(MEM32(esp + 0x24));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x24) (32-bit) */
    ebx = MEM32(esp + 0x24);
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x2C) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_00117BD8; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x1C);

loc_00118060: ;
    if ((int32_t)eax >= (int32_t)ebx) goto loc_001181DF; /* jge: greater or equal (signed >=) */

    edx = eax + 1;
    MEM32(esp + 0x30) = edx;
    edx = esp + eax * 8 + 0x1A0;
    MEM32(esp + 0x2C) = edx;
    esi = esp + ecx * 8 + 0x208;
    edx = ebx;
    ecx = ecx + ecx * 2;
    edi = eax + eax * 2;
    edx = edx - eax;
    ecx = esp + ecx * 4 + 0x50;
    edi = esp + edi * 4 + 0x100;
    MEM32(esp + 0x20) = edx;
    goto loc_001180A0;

loc_0011809C: ;
    ebx = MEM32(esp + 0x24);

loc_001180A0: ;
    eax = MEM32(esp + 0x30);
    fp_push(MEMF(edi)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ebx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ebx)); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001180D1; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001181B5; /* je: equal / zero */

loc_001180D1: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011813B; /* jp: parity */

    fp_push(MEMF(edi)); /* fld float */
    edx = edi;
    ebx = MEM32(edx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x2C);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx);
    edx = MEM32(ebx + 4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esp + 0x1C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    esi = esi + 8;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011813F; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001181B9; /* jne: not equal / not zero */

    goto loc_0011813F;

loc_0011813B: ;
    ebx = MEM32(esp + 0x2C);

loc_0011813F: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x100)); /* fld float */
    eax = esp + eax * 4 + 0x100;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    MEM32(ecx + 8) = 0;
    ecx = ecx + 0xC;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    eax = MEM32(esp + 0x28);
    eax = esp + eax * 8 + 0x1A0;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x1C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_001181B9;

loc_001181B5: ;
    ebx = MEM32(esp + 0x2C);

loc_001181B9: ;
    edx = MEM32(esp + 0x30);
    eax = MEM32(esp + 0x20);
    edx++;
    ebx = ebx + 8;
    edi = edi + 0xC;
    eax--;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x20) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0011809C; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x1C);

loc_001181DF: ;
    eax = MEM32(ebp + 8);
    eax = MEM32(eax + 0x10);
    edx = MEM32(eax + 4);
    ebx = 0; /* xor self */
    eax = 0; /* xor self */
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)ecx < 4) goto loc_00118688; /* jl: less (signed <) */

    eax = 2;
    edx = esp + 0x210;
    MEM32(esp + 0x2C) = eax;
    esi = esp + 0x1A0;
    ecx = esp + 0x100;
    MEM32(esp + 0x20) = edx;
    edi = esp + 0x60;

loc_0011822B: ;
    eax--;
    fp_push(MEMF(edi + -12)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118259; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118331; /* je: equal / zero */

loc_00118259: ;
    fp_push(MEMF(edi + -12)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001182A0; /* jp: parity */

    edx = edi + -16;
    ebx = MEM32(edx);
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx + -8);
    edx = MEM32(ebx + -4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    goto loc_001182A4;

loc_001182A0: ;
    ebx = MEM32(esp + 0x20);

loc_001182A4: ;
    fp_push(MEMF(edi + -12)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001182C4; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118331; /* jne: not equal / not zero */

loc_001182C4: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(ecx + 8) = 0;
    fp_push(MEMF(eax + 4)); /* fld float */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -12)); /* fsub dword ptr [edi - 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -16)); /* fsub dword ptr [edi - 0x10] */
    eax = MEM32(esp + 0x18);
    MEM32(ecx + -8) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + -8)); /* fsub dword ptr [ebx - 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + -4)); /* fsub dword ptr [ebx - 4] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00118331: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(edi)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118361; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118434; /* je: equal / zero */

loc_00118361: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001183C5; /* jp: parity */

    fp_push(MEMF(edi)); /* fld float */
    edx = edi + -4;
    ebx = MEM32(edx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx);
    edx = MEM32(ebx + 4);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esp + 0x1C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    esi = esi + 8;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001183C9; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118434; /* jne: not equal / not zero */

    goto loc_001183C9;

loc_001183C5: ;
    ebx = MEM32(esp + 0x20);

loc_001183C9: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(ecx + 8) = 0;
    fp_push(MEMF(eax + 4)); /* fld float */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -4)); /* fsub dword ptr [edi - 4] */
    eax = MEM32(esp + 0x18);
    MEM32(ecx + -8) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00118434: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(edi + 0xC)); /* fld float */
    eax++;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118466; /* jne: not equal / not zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011853E; /* je: equal / zero */

loc_00118466: ;
    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001184AD; /* jp: parity */

    edx = edi + 8;
    ebx = MEM32(edx);
    eax = ecx;
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebx + 8);
    edx = MEM32(ebx + 0xC);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0x1C);
    eax++;
    MEM32(esi + 4) = edx;
    edx = MEM32(esp + 0x28);
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = eax;
    esi = esi + 8;
    goto loc_001184B1;

loc_001184AD: ;
    ebx = MEM32(esp + 0x20);

loc_001184B1: ;
    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001184D1; /* je: equal / zero */

    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011853E; /* jne: not equal / not zero */

loc_001184D1: ;
    eax = edx + edx * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(ecx + 8) = 0;
    fp_push(MEMF(eax + 4)); /* fld float */
    ecx = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xC)); /* fsub dword ptr [edi + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    eax = MEM32(esp + 0x18);
    MEM32(ecx + -8) = eax;
    eax = esp + edx * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC)); /* fsub dword ptr [ebx + 0xc] */
    ebx = MEM32(esp + 0x1C);
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = esi + 8;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_0011853E: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    eax = eax + 2;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118572; /* jne: not equal / not zero */

    edx = edx + edx * 2;
    fp_push(MEMF(esp + edx * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118655; /* je: equal / zero */

loc_00118572: ;
    fp_push(MEMF(edi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001185B5; /* jp: parity */

    eax = edi + 0x14;
    ebx = MEM32(eax);
    edx = ecx;
    MEM32(edx) = ebx;
    ebx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ebx;
    ebx = MEM32(esp + 0x1C);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x20);
    eax = MEM32(edx + 0x10);
    MEM32(esi) = eax;
    eax = MEM32(edx + 0x14);
    ebx++;
    MEM32(esi + 4) = eax;
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    esi = esi + 8;
    goto loc_001185BD;

loc_001185B5: ;
    edx = MEM32(esp + 0x20);
    ebx = MEM32(esp + 0x1C);

loc_001185BD: ;
    fp_push(MEMF(edi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001185E1; /* je: equal / zero */

    eax = MEM32(esp + 0x28);
    eax = eax + eax * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011865D; /* jne: not equal / not zero */

loc_001185E1: ;
    eax = MEM32(esp + 0x28);
    eax = eax + eax * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    ebx++;
    fp_push(MEMF(eax + 4)); /* fld float */
    MEM32(ecx + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x18)); /* fsub dword ptr [edi + 0x18] */
    ecx = ecx + 0xC;
    MEM32(esp + 0x1C) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    esi = esi + 8;
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x14)); /* fsub dword ptr [edi + 0x14] */
    eax = MEM32(esp + 0x18);
    MEM32(ecx + -8) = eax;
    eax = MEM32(esp + 0x28);
    eax = esp + eax * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x10)); /* fsub dword ptr [edx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x14)); /* fsub dword ptr [edx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_0011865D;

loc_00118655: ;
    edx = MEM32(esp + 0x20);
    ebx = MEM32(esp + 0x1C);

loc_0011865D: ;
    MEM32(esp + 0x30) = MEM32(esp + 0x30) + 4;
    eax = MEM32(esp + 0x2C);
    edx = edx + 0x20;
    eax = eax + 4;
    MEM32(esp + 0x20) = edx;
    edx = eax + 1;
    edi = edi + 0x30;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(MEM32(esp + 0x24));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, MEM32(esp + 0x24) (32-bit) */
    MEM32(esp + 0x2C) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_0011822B; /* jl: less (signed <) */

    eax = MEM32(esp + 0x30);

loc_00118688: ;
    if ((int32_t)eax >= (int32_t)MEM32(esp + 0x24)) goto loc_00118801; /* jge: greater or equal (signed >=) */

    edx = esp + eax * 8 + 0x208;
    MEM32(esp + 0x2C) = edx;
    edx = eax + eax * 2;
    edx = esp + edx * 4 + 0x54;
    ecx = eax + 1;
    MEM32(esp + 0x20) = edx;
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0x30) = ecx;
    ecx = ebx + ebx * 2;
    edx = edx - eax;
    esi = esp + ebx * 8 + 0x1A0;
    ecx = esp + ecx * 4 + 0x100;
    MEM32(esp + 0x1C) = edx;

loc_001186D0: ;
    eax = MEM32(esp + 0x30);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x24)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x24))); }
    edi = MEM32(esp + 0x20);
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x28) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00118706; /* jne: not equal / not zero */

    eax = edx;
    eax = eax + eax * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001187D8; /* je: equal / zero */

loc_00118706: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00118766; /* jp: parity */

    edi = edi + 0xFFFFFFFCu;
    eax = MEM32(edi);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(edi + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(edi + 8);
    edi = MEM32(esp + 0x20);
    fp_push(MEMF(edi)); /* fld float */
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x2C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = MEM32(edx);
    MEM32(esi) = eax;
    eax = MEM32(edx + 4);
    MEM32(esi + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ebx++;
    ecx = ecx + 0xC;
    esi = esi + 8;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011876A; /* je: equal / zero */

    eax = MEM32(esp + 0x28);
    eax = eax + eax * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001187DC; /* jne: not equal / not zero */

    goto loc_0011876A;

loc_00118766: ;
    edx = MEM32(esp + 0x2C);

loc_0011876A: ;
    eax = MEM32(esp + 0x28);
    eax = eax + eax * 2;
    fp_push(MEMF(esp + eax * 4 + 0x54)); /* fld float */
    eax = esp + eax * 4 + 0x50;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(ecx + 8) = 0;
    fp_push(MEMF(eax + 4)); /* fld float */
    ebx++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    ecx = ecx + 0xC;
    esi = esi + 8;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + -4)); /* fsub dword ptr [edi - 4] */
    eax = MEM32(esp + 0x18);
    MEM32(ecx + -8) = eax;
    eax = MEM32(esp + 0x28);
    eax = esp + eax * 8 + 0x208;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_001187DC;

loc_001187D8: ;
    edx = MEM32(esp + 0x2C);

loc_001187DC: ;
    MEM32(esp + 0x30) = MEM32(esp + 0x30) + 1;
    eax = MEM32(esp + 0x1C);
    edi = edi + 0xC;
    edx = edx + 8;
    eax--;
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x1C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_001186D0; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = ebx;

loc_00118801: ;
    if ((int32_t)ebx <= 0) goto loc_00118C4F; /* jle: less or equal (signed <=) */

    edx = 0; /* xor self */
    MEM32(0x2FB7F0) = edx;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM32(0x2FB7F8) = edx;
    MEM16(0x2FA042) = LO16(edx);
    MEM16(0x2FA048) = 1;
    MEM16(0x2FA04A) = LO16(edx);
    MEM8(0x2FA2D9) = LO8(edx);
    MEM16(0x2FA2DA) = 0xC12;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebp + 8);
    eax = MEM32(ecx + 0x40);
    ecx = MEM32(0x26AAC0);
    MEM32(0x2D3F90) = eax;
    eax = MEM32(esp + 0x4C);
    MEM32(0x26AADC) = edx;
    MEM32(0x2D3F9C) = edx;
    MEM32(0x2D3F94) = edx;
    MEM8(0x2D3F98) = 1;
    if (ecx == eax) goto loc_00118896; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_00118896: ;
    fp_push(MEMF(0x2FA328)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_001188BA; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_001188BA: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    esi = MEM32(esp + 0x48);
    edi = 0; /* xor self */
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0;
    if ((int32_t)ebx < 4) goto loc_00118A14; /* jl: less (signed <) */

    edx = 3;
    ecx = esp + 0x1A8;
    eax = esp + 0x114;

loc_00118902: ;
    fp_push(MEMF(eax + -20)); /* fld float */
    edx = edx + 4;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    edi = edi + 4;
    eax = eax + 0x30;
    ecx = ecx + 0x20;
    MEMF(eax + -68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(eax + -64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -68)); /* fadd dword ptr [eax - 0x44] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -64)); /* fadd dword ptr [eax - 0x40] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -60)); /* fadd dword ptr [eax - 0x3c] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -40)); /* fadd dword ptr [ecx - 0x28] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -36)); /* fadd dword ptr [ecx - 0x24] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -56)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(eax + -56) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -52)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(eax + -52) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -56)); /* fadd dword ptr [eax - 0x38] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -52)); /* fadd dword ptr [eax - 0x34] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -48)); /* fadd dword ptr [eax - 0x30] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -32)); /* fadd dword ptr [ecx - 0x20] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -28)); /* fadd dword ptr [ecx - 0x1c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(eax + -44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(eax + -40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -44)); /* fadd dword ptr [eax - 0x2c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -40)); /* fadd dword ptr [eax - 0x28] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -36)); /* fadd dword ptr [eax - 0x24] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -24)); /* fadd dword ptr [ecx - 0x18] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -20)); /* fadd dword ptr [ecx - 0x14] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -32)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(eax + -32) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(eax + -28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -32)); /* fadd dword ptr [eax - 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -28)); /* fadd dword ptr [eax - 0x1c] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -24)); /* fadd dword ptr [eax - 0x18] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -16)); /* fadd dword ptr [ecx - 0x10] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + -12)); /* fadd dword ptr [ecx - 0xc] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edx < (int32_t)ebx) goto loc_00118902; /* jl: less (signed <) */

    edx = 0; /* xor self */

loc_00118A14: ;
    if ((int32_t)edi >= (int32_t)ebx) goto loc_00118A72; /* jge: greater or equal (signed >=) */

    eax = edi + edi * 2;
    eax = esp + eax * 4 + 0x104;

loc_00118A22: ;
    fp_push(MEMF(esi)); /* fld float */
    edi++;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -4)); /* fadd dword ptr [eax - 4] */
    eax = eax + 0xC;
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(eax + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -16)); /* fadd dword ptr [eax - 0x10] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -12)); /* fadd dword ptr [eax - 0xc] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -8)); /* fadd dword ptr [eax - 8] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + edi * 8 + 0x198)); /* fadd dword ptr [esp + edi*8 + 0x198] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + edi * 8 + 0x19C)); /* fadd dword ptr [esp + edi*8 + 0x19c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edi < (int32_t)ebx) goto loc_00118A22; /* jl: less (signed <) */

loc_00118A72: ;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    ecx = MEM32(esp + 0x1A0);
    MEM32(esp + ebx * 8 + 0x1A0) = ecx;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    eax = MEM32(esp + 0x1A4);
    MEM32(esp + ebx * 8 + 0x1A4) = eax;
    ecx = ebx + ebx * 2;
    eax = esp + ecx * 4 + 0x100;
    ecx = MEM32(esp + 0x100);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x104);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x108);
    MEM32(eax + 8) = ecx;
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEM32(0x2DFF98) = 0x3F800000;
    MEM32(0x2DFF9C) = 0x3F800000;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ebx <= (int32_t)edx) goto loc_00118C4F; /* jle: less or equal (signed <=) */

    eax = esp + 0x114;
    edx = esp + 0x1A4;
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x4C) = eax;
    ebx = eax;
    goto loc_00118B50;

loc_00118B50: ;
    ecx = MEM32(0x2FB7F0);
    eax = MEM32(esp + 0x34);
    edx = MEM32(esp + 0x30);
    MEM32(0x2FB800) = ecx;
    MEM32(0x2DFF88) = edx;
    edx = MEM32(esp + 0x40);
    MEM32(0x2DFF8C) = eax;
    eax = MEM32(esp + 0x44);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x3C);
    MEM32(0x2D3FA0) = ecx;
    MEM32(0x2D3FA8) = eax;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(eax + -4);
    MEM32(0x2DFF88) = ecx;
    MEM32(0x2D3FA4) = edx;
    edx = MEM32(eax);
    MEM32(0x2DFF8C) = edx;
    edx = MEM32(ebx + -16);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + -20);
    MEM32(0x2D3FD0) = ecx;
    ecx = MEM32(ebx + -12);
    MEM32(0x2D3FD4) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(0x2D3FD8) = ecx;
    MEM32(0x2DFF88) = edx;
    edx = MEM32(ebx + -4);
    MEM32(0x2DFF8C) = eax;
    eax = MEM32(ebx);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + -8);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2D4000) = ecx;
    MEM32(0x2D4004) = edx;
    MEM32(0x2D4008) = eax;
    MEM32(0x2D3F9C) = 3;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00118C32u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ecx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x48);
    ecx = ecx + 8;
    ebx = ebx + 0xC;
    eax--;
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x48) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00118B50; /* jne: not equal / not zero */

loc_00118C4F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00116D00); return; } /* ret 4 */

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

/* 0x001164F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001164F0(void)
{
    avpe_verify_enter(0x001164F0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x210C1C;   /* CRendMiniMapCamPointer vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x001164F0);
}

/* 0x00116770  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00116770(void)
{
    avpe_verify_enter(0x00116770);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x210A9C;   /* CRendMiniMapXMarker vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00116770);
}

/* 0x00116A50  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00116A50(void)
{
    avpe_verify_enter(0x00116A50);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x210B9C;   /* CRendMiniMapImage vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00116A50);
}

/* 0x00116CF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00116CF0(void)
{
    avpe_verify_enter(0x00116CF0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x210C9C;   /* CRendMiniMapCamera vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00116CF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
