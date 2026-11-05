/* AVPE-INDEX BEGIN
 * RendDynamicSkeleton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 19, nearest 5, filled-xbox 1
 * 25 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0013F2C0  CRendDynamicSkeleton::OnAttach(CRender *)                [verified] [pops 4]
 *   0x0013F300  CRendDynamicSkeleton::FlushFrameCache()                  [verified] [in: ecx; pops 0]
 *   0x0013F310  CRendDynamicSkeleton::GetResource(CRender *)             [verified] [in: ecx; pops 4]
 *   0x0013F320  sub_0013F320                                             [verified] [in: ecx; pops 4]
 *   0x0013F330  CRendDynamicSkeleton::GetCollisionData()                 [verified] [in: ecx; pops 0]
 *   0x0013F340  sub_0013F340                                             [verified] [in: ecx; pops 4]
 *   0x0013F350  sub_0013F350                                             [verified] [in: ecx; pops 4]
 *   0x0013F360  sub_0013F360                                             [verified] [in: ecx; pops 0]
 *   0x0013F370  sub_0013F370                                             [verified] [in: ecx; pops 0]
 *   0x0013F380  sub_0013F380                                             [verified] [in: ecx; pops 0]
 *   0x0013F710  CRendDynamicSkeleton::Render(CRender *)                  [verified] [in: ecx; pops 4]
 *   0x0013F860  CRendDynamicSkeleton::ApplyAnimation(const CVector &, CV [verified] [in: ecx; pops 12]
 *   0x0013F970  CRendDynamicSkeleton::GetAnimationData(CVector &, CVecto [verified] [in: ecx; pops 20]
 *   0x0013FAE0  CRendDynamicSkeleton::ResetAnimation()                   [verified] [in: ecx; pops 0]
 *   0x0013FBC0  CRendDynamicSkeleton::GetRootRender(CRender *)           [verified] [in: ecx; pops 4]
 *   0x0013FBE0  CRendDynamicSkeleton::GetAttachPointCount()              [verified] [in: ecx; pops 0]
 *   0x0013FC00  CRendDynamicSkeleton::GetAttachPointCRC(int)             [verified] [in: ecx; pops 4]
 *   0x0013FC50  CRendDynamicSkeleton::GetAttachPoint(CRender *, int, int [verified] [in: ecx; pops 16]
 *   0x0013FD70  CRendDynamicSkeleton::GetAttachPoint(CRender *, CCRC32,  [verified] [in: ecx; pops 16]
 *   0x0013FF80  CRendDynamicSkeleton::Attach(CRender *, CRender *, unsig [verified] [in: ecx; pops 16]
 *   0x001400D0  CRendDynamicSkeleton::Attach(CRender *, CRender *, CCRC3 [verified] [in: ecx; pops 16]
 *   0x001404E0  CRendDynamicSkeleton::GetNodePos(int, CVector &)         [verified] [in: ecx; pops 8]
 *   0x00140510  CRendDynamicSkeleton::Create(CRender *)                  [verified] [in: eax; pops 0; returns eax]
 *   0x00140690  CRendDynamicSkeleton::GetScreenBoundingBox(CMatrix &, RE [verified] [in: ecx; pops 8]
 *   0x00140930  CRendDynamicSkeleton::BuildMatrix(CRender *, SortNode *) [verified] [pops 12; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


/* ---- CRendDynamicSkeleton ------------------------------------------------
 * An animated skeleton: a resource (CRendStaticSkeleton, at +0x54) gives the
 * shape; this object keeps one 0x70-byte node per bone from +0x60 (count at
 * +0x58), the root first. A node's attach points are also its children:
 * nAttach at +4, the attach point records at +8 (16 bytes each: a position,
 * then the CRC of its name at +0xC), the child node per attach point at +0xC
 * (null when nothing hangs there). A child is the root node of another
 * skeleton (Attach), whose +0x40 points back at its parent skeleton and
 * whose +0x3C is its CRender. +0x44 is the frame the matrices were built in.
 * Static skeleton nodes share that header (+4 count, +0xC children). */
namespace {
const uint32_t kNullVector = 0x00206A88;   /* NullVector */
const uint32_t kRenderGlobals = 0x002F6880; /* +0x38: the frame number */
const uint32_t ZPool_Alloc = 0x000DC4D0, vbail = 0x0011A640;
const uint32_t CMatrix_FromPosRot = 0x000E9F60;   /* ecx out, edx rotation, esi position */
const uint32_t MatrixMultiply = 0x0014E746;       /* (out, a, b), pops 12 */

struct SkelNode {
    uint32_t pMesh;             /* 0x00  what the node draws (null: nothing) */
    uint32_t nAttach;           /* 0x04  attach points (and child slots) */
    uint32_t pAttachInfo;       /* 0x08  16-byte records, CRC at +0xC */
    uint32_t pChildren;         /* 0x0C  SkelNode * per attach point */
    uint8_t  Matrix[0x40];      /* 0x10  world matrix (BuildMatrix) */
    uint32_t pAttached;         /* 0x50  a skeleton hung on this node (Attach), or null */
    uint32_t pResource;         /* 0x54  the mesh's resource (+0x34 its textures) */
    uint32_t pOffset;           /* 0x58  CVector *: position relative to the parent */
    CVector  Rot;               /* 0x5C  animated rotation */
    uint32_t _68[2];
    uint32_t Child(uint32_t i) const { return m32(pChildren + 4 * i); }
};
static_assert(sizeof(SkelNode) == 0x70, "skeleton node");
static_assert(offsetof(SkelNode, Rot) == 0x5C && offsetof(SkelNode, pOffset) == 0x58, "skeleton node layout");

inline SkelNode &Node(uint32_t va) { return *(SkelNode *)XBOX_PTR(va); }
inline void CopyVec(uint32_t dst, uint32_t src)
{
    m32(dst) = m32(src); m32(dst + 4) = m32(src + 4); m32(dst + 8) = m32(src + 8);
}
}

extern "C" {

/* 0x0013F2C0  CRendDynamicSkeleton::OnAttach(CRender *): a 0x14-byte per-render
 * record (vtable 0x2070E0) holding the render; out of memory is fatal. */
void sub_0013F2C0(void)
{
    avpe_verify_enter(0x0013F2C0);
    uint32_t render = arg(0);
    uint32_t p = gcall(ZPool_Alloc, 12, {0x002CC2E4, 0x14, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        ret(0, 4);
    } else {
        m32(p) = 0x002070E0;
        m32(p + 4) = render;
        ret(p, 4);
    }
    avpe_verify_exit(0x0013F2C0);
}

/* 0x0013F330  CRendDynamicSkeleton::GetCollisionData(): the static
 * skeleton's (a tail jump to its vtable slot 12). */
void sub_0013F330(void)
{
    avpe_verify_enter(0x0013F330);
    uint32_t res = m32(reg(ECX) + 0x60);
    g_ecx = res;
    g_eax = m32(res);
    recomp_lookup(m32(g_eax + 0x30))();
    avpe_verify_exit(0x0013F330);
}

/* 0x0013F860  CRendDynamicSkeleton::ApplyAnimation(const CVector &pos,
 * CVector *rots, CRendStaticSkeleton *shape): sets the position and gives
 * each node, root first and depth first, the next rotation. The walk follows
 * the shape's tree (its nodes from +0x4C; this skeleton's own root when no
 * shape is given, nor one at +0x54) and the matching node of this skeleton;
 * a rotation is used up even where this skeleton has no matching node.
 * The walk keeps an explicit stack of {shape node, node, child index} in a
 * 0x180-byte frame; popping the last frame writes one word below it (the
 * original does the same). */
void sub_0013F860(void)
{
    avpe_verify_enter(0x0013F860);
    uint32_t self = reg(ECX), pos = arg(0), rots = arg(1), shape = arg(2), f;
    {
        GuestFrame frame(0x180);
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                       /* push ebx, ebp, esi, edi */
        const uint32_t base = g_esp + 0x1C;         /* first stack frame */
        if (!shape) shape = m32(self + 0x54);
        CopyVec(self + 0x48, pos);
        uint32_t root = self + 0x60;
        m32(base + 4) = root;
        m32(base) = shape ? shape + 0x4C : root;
        m32(base + 8) = 0;
        if (root) CopyVec(root + 0x5C, rots);
        uint32_t next = rots + 0xC;
        f = base;
        do {
            uint32_t s = m32(f), n = Node(s).nAttach;
            while (m32(f + 8) < n && !Node(s).Child(m32(f + 8)))
                m32(f + 8)++;
            if (m32(f + 8) < n) {
                uint32_t i = m32(f + 8), d = m32(f + 4);
                f += 0xC;
                m32(f) = Node(s).Child(i);
                m32(f + 4) = (d && i < Node(d).nAttach) ? Node(d).Child(i) : 0;
                m32(f + 8) = 0;
                if (m32(f + 4)) CopyVec(m32(f + 4) + 0x5C, next);
                next += 0xC;
            } else {
                m32(f - 0xC + 8) = m32(f - 4) + 1;  /* back to the parent, next child */
                f -= 0xC;
            }
        } while (f > g_esp + 0x10);
    }
    g_eax = f;
    ret_void(12);
    avpe_verify_exit(0x0013F860);
}


/* 0x0013F970  CRendDynamicSkeleton::GetAnimationData(CVector &pos, CVector
 * *rots, unsigned &mask, int &count, CRendStaticSkeleton *&shape): the
 * reverse of ApplyAnimation. Walks the shape (from shape, else +0x54, which
 * it hands back) and copies out the rotation of each node this skeleton has;
 * bit k of mask is set when the k-th node of the walk had one (the shift
 * wraps at 32 as x86 shl does). count = nodes walked; returns rotations
 * written. */
void sub_0013F970(void)
{
    avpe_verify_enter(0x0013F970);
    uint32_t self = reg(ECX), pos = arg(0), rots = arg(1), pMask = arg(2), pCount = arg(3), ppShape = arg(4);
    uint32_t written, walked, mask;
    {
        GuestFrame frame(0x18C);
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                   /* push ebx, ebp, esi, edi */
        const uint32_t L = g_esp, base = L + 0x28;
        uint32_t shape = m32(ppShape);
        m32(L + 0x18) = rots;
        m32(L + 0x10) = 0;
        m32(L + 0x14) = 0;
        if (!shape) { shape = m32(self + 0x54); m32(ppShape) = shape; }
        CopyVec(pos, self + 0x48);
        uint32_t root = self + 0x60;
        m32(base + 4) = root;
        m32(base) = shape ? shape + 0x4C : root;
        m32(base + 8) = 0;
        uint32_t out;
        if (root) {
            CopyVec(rots, root + 0x5C);
            written = 1;
            out = rots + 0xC;
            m32(L + 0x10) = 1;
        } else {
            written = m32(L + 0x14);
            out = m32(L + 0x18);
        }
        walked = 1;
        uint32_t f = base;
        do {
            uint32_t sn = m32(f), n = Node(sn).nAttach;
            while (m32(f + 8) < n && !Node(sn).Child(m32(f + 8)))
                m32(f + 8)++;
            if (m32(f + 8) < n) {
                uint32_t i = m32(f + 8), d = m32(f + 4);
                f += 0xC;
                m32(f) = Node(sn).Child(i);
                m32(f + 4) = (d && i < Node(d).nAttach) ? Node(d).Child(i) : 0;
                m32(f + 8) = 0;
                if (uint32_t dn = m32(f + 4)) {
                    CopyVec(out, dn + 0x5C);
                    out += 0xC;
                    written++;
                    m32(L + 0x10) |= 1u << (walked & 31);
                }
                walked++;
            } else {
                m32(f - 0xC + 8) = m32(f - 4) + 1;
                f -= 0xC;
            }
        } while (f > L + 0x1C);
        mask = m32(L + 0x10);
    }
    m32(pMask) = mask;
    m32(pCount) = walked;
    ret(written, 20);
    avpe_verify_exit(0x0013F970);
}

/* 0x0013FAE0  CRendDynamicSkeleton::ResetAnimation(): position and every
 * node's rotation back to NullVector (depth-first walk, {node, child}
 * frames in a 0x100-byte buffer). */
void sub_0013FAE0(void)
{
    avpe_verify_enter(0x0013FAE0);
    uint32_t self = reg(ECX), f;
    {
        GuestFrame frame(0x100);
        GuestPush saves{g_esi};                    /* push esi */
        const uint32_t base = g_esp + 0xC;
        uint32_t root = self + 0x60;
        CopyVec(self + 0x48, kNullVector);
        m32(base) = root;
        m32(base + 4) = 0;
        if (root) CopyVec(root + 0x5C, kNullVector);
        f = base;
        do {
            uint32_t nd = m32(f), n = Node(nd).nAttach;
            while (m32(f + 4) < n && !Node(nd).Child(m32(f + 4)))
                m32(f + 4)++;
            if (m32(f + 4) < n) {
                uint32_t c = Node(nd).Child(m32(f + 4));
                f += 8;
                m32(f) = c;
                m32(f + 4) = 0;
                if (c) CopyVec(c + 0x5C, kNullVector);
            } else {
                m32(f - 8 + 4) = m32(f - 4) + 1;
                f -= 8;
            }
        } while (f > g_esp + 4);
    }
    g_eax = f;
    ret_void(0);
    avpe_verify_exit(0x0013FAE0);
}

/* 0x0013FBC0  CRendDynamicSkeleton::GetRootRender(CRender *): up the +0x40
 * parent chain to the top, then its +0x3C. */
void sub_0013FBC0(void)
{
    avpe_verify_enter(0x0013FBC0);
    uint32_t p = reg(ECX);
    while (m32(p + 0x40))
        p = m32(p + 0x40);
    ret(m32(p + 0x3C), 4);
    avpe_verify_exit(0x0013FBC0);
}

/* 0x0013FBE0  CRendDynamicSkeleton::GetAttachPointCount(): over all nodes. */
void sub_0013FBE0(void)
{
    avpe_verify_enter(0x0013FBE0);
    uint32_t self = reg(ECX), n = m32(self + 0x58), sum = 0;
    for (uint32_t i = 0; i < n; i++)
        sum += Node(self + 0x60 + 0x70 * i).nAttach;
    ret(sum, 0);
    avpe_verify_exit(0x0013FBE0);
}

/* 0x0013FC00  CRendDynamicSkeleton::GetAttachPointCRC(int index): attach
 * points numbered across the nodes in order; 0 past the last. */
void sub_0013FC00(void)
{
    avpe_verify_enter(0x0013FC00);
    uint32_t self = reg(ECX), n = m32(self + 0x58);
    int32_t index = (int32_t)arg(0), before = 0, upto = 0;
    uint32_t crc = 0;
    for (uint32_t i = 0; i < n; i++) {
        const SkelNode &nd = Node(self + 0x60 + 0x70 * i);
        upto += (int32_t)nd.nAttach;
        if (upto > index) {
            crc = m32(nd.pAttachInfo + 16 * (uint32_t)(index - before) + 0xC);
            break;
        }
        before = upto;
    }
    ret(crc, 4);
    avpe_verify_exit(0x0013FC00);
}


/* 0x0013F710  CRendDynamicSkeleton::Render(CRender *r): culls the skeleton
 * (by its bounding sphere radius r+0x3C against the view frustum, or when
 * that radius is the "use the screen box" value 0x251EF8, its screen box
 * against the current viewport; render flag 8 skips culling), then builds
 * the node matrices and draws each drawable node: its mesh's texture set
 * (node+0x54, +0x34), the render's sort bucket (r+0x20) pointed at that
 * resource and the node matrix, the mesh drawn. Finally 0x138FB0 with the
 * screen box. The frame is 16-byte aligned (and esp, -16). */
void sub_0013F710(void)
{
    avpe_verify_enter(0x0013F710);
    uint32_t self = reg(ECX), r = arg(0);
    uint32_t entry = g_esp, ebp0 = g_ebp;
    g_esp -= 4; m32(g_esp) = ebp0;              /* push ebp; mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x1F4;
    g_esp -= 12;                                /* push ebx, esi, edi */
    m32(g_esp + 8) = g_ebx; m32(g_esp + 4) = g_esi; m32(g_esp) = g_edi;
    const uint32_t L = g_esp;
    const uint32_t box = L + 0x14, mat = L + 0x30, list = L + 0x70;
    uint32_t bucket = m32(r + 0x20);
    uint32_t top = (int32_t)(m32(0x002F6CC8) - 1) >= 0 ? m32(0x002F6CC4) : 0x002F6CD0;
    uint32_t view = m32(top) + 4;               /* the current viewport: left, top, right, bottom */
    m32(L + 0x10) = self;
    m32(L + 0xC) = view;
    uint32_t pos = m32(r + 8), rot = m32(r + 0xC);
    g_eax = view;
    bool draw = false;
    if (pos && rot) {
        gcall(CMatrix_FromPosRot, 0, {}, regs().set(ECX, mat).set(EDX, rot).set(ESI, pos));
        uint32_t vt = m32(self);
        gcall(m32(vt + 0x18), 8, {mat, box}, regs().set(ECX, self).set(EDX, vt).set(EAX, box));   /* GetScreenBoundingBox */
        if (m8(r + 0x44) & 8) {
            draw = true;
        } else {
            float radius = mf(r + 0x3C);
            mf(L + 0x10) = radius;
            if (!(radius == mf(0x00251EF8))) {
                CopyVec(L + 0x24, mat + 0x30);  /* the matrix's position */
                draw = gcall_at(0x0013F7BF, 0x000E9A70, 4, {m32(L + 0x10)}, regs().set(ECX, L + 0x24).set(EAX, m32(0x002F7E10))) != 0;   /* sphere in frustum */
            } else {
                g_eax = view;
                draw = !((int32_t)m32(box) > (int32_t)m32(view + 8) || (int32_t)m32(box + 8) < (int32_t)m32(view) ||
                         (int32_t)m32(box + 4) > (int32_t)m32(view + 0xC) || (int32_t)m32(box + 0xC) < (int32_t)m32(view + 4));
            }
        }
    }
    if (draw) {
        int32_t n = (int32_t)gcall_at(0x0013F7FC, 0x00140930, 12, {self, r, list});   /* BuildMatrix */
        m32(L + 0xC) = (uint32_t)n;
        for (int32_t i = 0; i < n; i = i + 1, n = (int32_t)m32(L + 0xC)) {
            uint32_t node = m32(list + 4 * i);
            uint32_t mesh = m32(node), res = m32(node + 0x54), vt = m32(mesh);
            gcall(m32(vt + 0x34), 4, {m32(res + 0x34)}, regs().set(ECX, mesh).set(EDX, vt).set(EAX, m32(res + 0x34)));
            m32(bucket + 8) = m32(node + 0x54);
            m32(bucket + 0xC) = node + 0x10;
            m32(bucket + 0x10) = 1;
            mesh = m32(node); vt = m32(mesh);
            gcall(m32(vt + 0x10), 4, {r}, regs().set(ECX, mesh).set(EDX, vt).set(EAX, r));
            g_eax = m32(L + 0xC);
        }
        gcall_at(0x0013F84B, 0x00138FB0, 0, {}, regs().set(ECX, box).set(EDX, r));
    }
    g_esp = entry;
    g_ebp = ebp0;
    ret_void(4);
    avpe_verify_exit(0x0013F710);
}

namespace {
/* The topmost render above `p` (+0x40 parents); its matrices are rebuilt
 * when its resource's controller (+0x24, vtable slot 10) says they changed
 * or they are not from this frame. */
uint32_t FreshRoot(uint32_t p)
{
    while (m32(p + 0x40))
        p = m32(p + 0x40);
    uint32_t res = m32(p + 0x3C), ctl = m32(res + 0x24);
    bool rebuild;
    if (ctl) {
        uint32_t vt = m32(ctl);
        rebuild = gcall(m32(vt + 0x28), 4, {res}, regs().set(ECX, ctl).set(EDX, vt).set(EAX, res)) != 0;
        if (!rebuild) rebuild = m32(p + 0x44) != m32(m32(kRenderGlobals) + 0x38);
    } else {
        rebuild = m32(p + 0x44) != m32(m32(kRenderGlobals) + 0x38);
    }
    if (rebuild)
        gcall_at(0x0013F7FC, 0x00140930, 12, {p, m32(p + 0x3C), 0});   /* BuildMatrix */
    return p;
}
inline void CopyMatrix(uint32_t dst, uint32_t src) { for (int i = 0; i < 16; i++) m32(dst + 4 * i) = m32(src + 4 * i); }
}

/* 0x0013FC50  CRendDynamicSkeleton::GetAttachPoint(CRender *, int index,
 * int &found, CMatrix *out): attach point `index` of the root node, in world
 * space (a static vector at 0x3093B0); out gets the root matrix with that
 * point as its position. Past the root's attach points: not found,
 * NullVector. A negative index gives the root node's position. */
void sub_0013FC50(void)
{
    avpe_verify_enter(0x0013FC50);
    uint32_t self = reg(ECX), pFound = arg(2), out = arg(3);
    int32_t index = (int32_t)arg(1);
    const uint32_t kPoint = 0x003093B0;
    uint32_t result;
    {
        GuestFrame frame(0xC);
        GuestPush saves{g_ebx, g_edi};                    /* push ebx, edi */
        if (index >= (int32_t)m32(self + 0x64)) {
            m32(pFound) = 0;
            result = kNullVector;
        } else {
            GuestPush saves2{g_ebp, g_esi};               /* push ebp, esi */
            FreshRoot(self);
            m32(pFound) = 1;
            if (out) CopyMatrix(out, self + 0x70);
            if (index >= 0) {
                uint32_t v = gcall_at(0x0013FCF7, 0x00081790, 0, {}, regs().set(ECX, self + 0x70).set(EDX, m32(self + 0x68) + 16 * (uint32_t)index).set(EAX, g_esp + 0x10));
                CopyVec(kPoint, v);
                if (out) CopyVec(out + 0x30, kPoint);
            } else {
                CopyVec(kPoint, self + 0xA0);
            }
            result = kPoint;
        }
    }
    ret(result, 16);
    avpe_verify_exit(0x0013FC50);
}

/* 0x0013FD70  CRendDynamicSkeleton::GetAttachPoint(CRender *, CCRC32 crc,
 * int &found, CMatrix *out): the attach point with that name: the root's
 * (searched last to first) through the transform 0x81790, else depth first
 * through the children (static stack at 0x3092B8), transformed by the
 * node's matrix inline. The world position is a static vector at 0x3092A0;
 * out gets the node matrix with that position. Not found: NullVector. */
void sub_0013FD70(void)
{
    avpe_verify_enter(0x0013FD70);
    const uint32_t kPoint = 0x003092A0, kStack = 0x003092B8;
    uint32_t self = reg(ECX), crc = arg(1), pFound = arg(2), out = arg(3);
    uint32_t result = kPoint;
    {
        GuestFrame frame(0xC);
        GuestPush saves{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t T = g_esp + 0xC;         /* three floats */
        FreshRoot(self);
        uint32_t root = self + 0x60;
        m32(kStack) = root;
        m32(kStack + 4) = 0;
        uint32_t matrix = 0;
        for (int32_t k = (int32_t)Node(root).nAttach - 1; k >= 0; k--)
            if (m32(Node(root).pAttachInfo + 16 * k + 0xC) == crc) {
                matrix = root + 0x10;
                uint32_t v = gcall_at(0x0013FE68, 0x00081790, 0, {}, regs().set(ECX, matrix).set(EDX, Node(root).pAttachInfo + 16 * k).set(EAX, T));
                CopyVec(kPoint, v);
                break;
            }
        uint32_t f = kStack;
        while (!matrix) {
            uint32_t nd = m32(f), n = Node(nd).nAttach;
            while (m32(f + 4) < n && !Node(nd).Child(m32(f + 4)))
                m32(f + 4)++;
            if (m32(f + 4) < n) {
                uint32_t c = Node(nd).Child(m32(f + 4));
                f += 8;
                m32(f) = c;
                m32(f + 4) = 0;
                for (int32_t k = (int32_t)Node(c).nAttach - 1; k >= 0; k--) {
                    uint32_t a = Node(c).pAttachInfo + 16 * k;
                    if (m32(a + 0xC) != crc) continue;
                    uint32_t M = c + 0x10;
                    double vx = mf(a), vy = mf(a + 4), vz = mf(a + 8);
                    mf(T) = (float)(((double)mf(M + 0x10) * vy + (double)mf(M + 0x20) * vz) + (double)mf(M) * vx + mf(M + 0x30));
                    mf(T + 4) = (float)(((double)mf(M + 0x14) * vy + (double)mf(M + 4) * vx) + (double)mf(M + 0x24) * vz + mf(M + 0x34));
                    mf(T + 8) = (float)(((double)mf(M + 0x18) * vy + (double)mf(M + 8) * vx) + (double)mf(M + 0x28) * vz + mf(M + 0x38));
                    CopyVec(kPoint, T);
                    matrix = M;
                    break;
                }
            } else {
                m32(f - 8 + 4) = m32(f - 4) + 1;
                f -= 8;
            }
            if (!matrix && !(f > 0x003092B0)) break;
        }
        if (matrix) {
            m32(pFound) = 1;
            if (out) {
                CopyMatrix(out, matrix);
                CopyVec(out + 0x30, kPoint);
            }
        } else {
            m32(pFound) = 0;
            result = kNullVector;
        }
    }
    ret(result, 16);
    avpe_verify_exit(0x0013FD70);
}


namespace {
/* CRender list kept by the renderer (head sentinel 0x304E60, first at
 * 0x304E64): the inline link the compiler made of CRender::Link when the
 * render is in no list yet; it is marked to be relinked (flag 1). */
void LinkRender(uint32_t r)
{
    if (m32(r + 4) || m32(r)) return;
    uint32_t first = m32(0x00304E64);
    m32(r + 4) = first;
    if (m32(0x00304E64)) m32(first) = r;
    m32(r) = 0x00304E60;
    m32(0x00304E64) = r;
    m32(r + 0x44) |= 1;
}
/* CRender::Unlink inlined: out of its list, then its effect is told
 * (vtable slot 2). */
void UnlinkRender(uint32_t r)
{
    uint32_t prev = m32(r);
    bool linked = true;
    if (prev) m32(prev + 4) = m32(r + 4);
    else if (!m32(r + 4)) linked = false;
    if (linked) {
        if (uint32_t next = m32(r + 4)) m32(next) = m32(r);
        uint32_t fl = m32(r + 0x44) & ~1u;
        m32(r + 4) = 0;
        m32(r) = 0;
        m32(r + 0x44) = fl;
    }
    if (uint32_t fx = m32(r + 0x1C)) {
        uint32_t vt = m32(fx);
        gcall(m32(vt + 8), 4, {r}, regs().set(ECX, fx).set(EAX, vt));
    }
}
/* Detach what hangs on `node` (a skeleton): with keep, its render takes the
 * node's world position and rotation first (CMatrix::GetEuler 0xEA120) so
 * it stays where it was; its root rotation and position are reset. */
void KeepPlace(uint32_t self, uint32_t node, uint32_t render)
{
    uint32_t top = self;
    while (m32(top + 0x40)) top = m32(top + 0x40);
    if (m32(top + 0x44) != m32(m32(kRenderGlobals) + 0x38))
        gcall_at(0x0013FDBD, 0x00140930, 12, {top, m32(top + 0x3C), 0});   /* BuildMatrix */
    gcall(0x000EA120, 16, {node + 0x10, 0, m32(render + 8), m32(render + 0xC)});
    CopyVec(node + 0x5C, kNullVector);
    CopyVec(m32(node + 0x50) + 0x48, kNullVector);
}
}

/* 0x0013FF80  CRendDynamicSkeleton::Attach(CRender *, CRender *child,
 * unsigned index, int keep): hangs child's skeleton on the root's attach
 * point `index`, replacing what was there (detached with CRender::Unlink
 * 0xDAA20; with keep it first takes its world place). The child render is
 * linked if it is in no list; its skeleton comes from its effect (vtable
 * slot 29) and gets this skeleton as parent and the attach point as the
 * offset of its root. */
void sub_0013FF80(void)
{
    avpe_verify_enter(0x0013FF80);
    uint32_t self = reg(ECX), child = arg(1), index = arg(2), keep = arg(3);
    {
        GuestPush saves{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        uint32_t old = m32(m32(self + 0x6C) + 4 * index);
        if (old && m32(old + 0x50)) {
            GuestPush saves2{g_ebp};               /* push ebp */
            uint32_t render = m32(m32(old + 0x50) + 0x3C);
            if (keep) KeepPlace(self, old, render);
            m32(m32(old + 0x50) + 0x40) = 0;
            gcall_at(0x00140038, 0x000DAA20, 0, {}, regs().set(EAX, render));   /* CRender::Unlink */
        }
        m32(m32(self + 0x6C) + 4 * index) = 0;
        if (child) {
            LinkRender(child);
            uint32_t fx = m32(child + 0x1C), vt = m32(fx);
            uint32_t skel = gcall(m32(vt + 0x74), 4, {child}, regs().set(ECX, fx).set(EDX, vt).set(EAX, child));
            m32(m32(self + 0x6C) + 4 * index) = skel + 0x60;
            m32(skel + 0xB8) = m32(self + 0x68) + 16 * index;
            m32(skel + 0x40) = self;
            CopyVec(skel + 0x48, kNullVector);
            g_eax = skel + 0x48;
        } else {
            g_eax = child;
        }
    }
    ret_void(16);
    avpe_verify_exit(0x0013FF80);
}

/* 0x001400D0  CRendDynamicSkeleton::Attach(CRender *, CRender *child,
 * CCRC32 name, int keep): the same by attach point name, searched in the
 * root (last to first) and then depth first (static stack 0x309568). At the
 * root the old render is unlinked inline and the child's skeleton comes from
 * its effect's vtable slot 29; deeper down the effect pointer itself is
 * taken as the skeleton (two inlined variants in the original). No such
 * attach point is fatal. */
void sub_001400D0(void)
{
    avpe_verify_enter(0x001400D0);
    const uint32_t kStack = 0x00309568;
    uint32_t self = reg(ECX), child = arg(1), crc = arg(2), keep = arg(3);
    {
        GuestFrame frame(8);
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                   /* push ebx, ebp, esi, edi */
        const uint32_t L = g_esp;
        uint32_t root = self + 0x60;
        m32(kStack) = root;
        m32(kStack + 4) = 0;
        m32(L + 0x10) = self;
        uint32_t node = 0, k = 0;
        bool atRoot = false;
        if ((int32_t)Node(root).nAttach - 1 >= 0) {
            m32(L + 0x14) = root + 8;
            for (int32_t i = (int32_t)Node(root).nAttach - 1; i >= 0; i--)
                if (m32(Node(root).pAttachInfo + 16 * i + 0xC) == crc) { node = root; k = (uint32_t)i; atRoot = true; break; }
        }
        uint32_t f = kStack;
        while (!node) {
            uint32_t nd = m32(f), n = Node(nd).nAttach;
            while (m32(f + 4) < n && !Node(nd).Child(m32(f + 4)))
                m32(f + 4)++;
            if (m32(f + 4) < n) {
                uint32_t c = Node(nd).Child(m32(f + 4));
                f += 8;
                m32(f) = c;
                m32(f + 4) = 0;
                for (int32_t i = (int32_t)Node(c).nAttach - 1; i >= 0; i--)
                    if (m32(Node(c).pAttachInfo + 16 * i + 0xC) == crc) { node = c; k = (uint32_t)i; break; }
            } else {
                m32(f - 8 + 4) = m32(f - 4) + 1;
                f -= 8;
            }
            if (!node && !(f > 0x00309560)) break;
        }
        if (!node) {
            gcall(vbail, 0, {AVPE_STR(0x002071F8, "CRendDynamicSkeleton::Attach called with CRC32 param but no matching attach point was found")});
        } else {
            uint32_t old = Node(node).Child(k);
            if (old && m32(old + 0x50)) {
                uint32_t render = m32(m32(old + 0x50) + 0x3C);
                if (keep) KeepPlace(self, old, render);
                UnlinkRender(render);
                m32(m32(old + 0x50) + 0x40) = 0;
            }
            m32(Node(node).pChildren + 4 * k) = 0;
            if (child) {
                LinkRender(child);
                uint32_t skel;
                if (atRoot) {
                    uint32_t fx = m32(child + 0x1C), vt = m32(fx);
                    skel = gcall(m32(vt + 0x74), 4, {child}, regs().set(ECX, fx).set(EDX, vt).set(EAX, child));
                } else {
                    skel = m32(child + 0x1C);
                }
                m32(Node(node).pChildren + 4 * k) = skel + 0x60;
                m32(skel + 0xB8) = (atRoot ? m32(m32(L + 0x14)) : Node(node).pAttachInfo) + 16 * k;
                m32(skel + 0x40) = self;
                CopyVec(skel + 0x48, kNullVector);
                g_eax = skel + 0x48;
            } else {
                g_eax = child;
            }
        }
    }
    ret_void(16);
    avpe_verify_exit(0x001400D0);
}

/* 0x00140510  CRendDynamicSkeleton::Create(CRender *render) (eax: render,
 * returns eax): a new 0x198-byte skeleton for the render's shape (render
 * +0x1C): one root node drawing the shape, ten empty attach slots at +0xD0
 * whose records the shape fills in at +0xF8 (its vtable slot 26), the root
 * matrix identity, offset NullVector. A render with no rotation gets
 * NullVector's address for it. Out of memory is fatal. */
void sub_00140510(void)
{
    avpe_verify_enter(0x00140510);
    uint32_t render = reg(EAX);
    uint32_t sk;
    {
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                   /* push ebx, ebp, esi, edi */
        uint32_t shape = m32(render + 0x1C);
        uint32_t p = gcall(ZPool_Alloc, 12, {0x002CC2E4, 0x198, 0x10});
        if (!p) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            sk = 0;
        } else {
            m32(p) = 0x0020717C;                /* CRendDynamicSkeleton vtable */
            sk = p;
        }
        gcall_at(0x0014054A, 0x000DAAF0, 8, {sk, 0}, regs().set(ESI, render));
        m32(sk + 0x3C) = render;
        m32(sk + 0x40) = 0;
        m32(sk + 0x44) = m32(m32(kRenderGlobals) + 0x38) - 1;
        CopyVec(sk + 0x48, kNullVector);
        m32(sk + 0x58) = 1;
        m32(sk + 0x54) = 0;
        m32(sk + 0x6C) = sk + 0xD0;
        m32(sk + 0x60) = shape;
        m32(sk + 0x64) = 10;
        m32(sk + 0x68) = sk + 0xF8;
        uint32_t vt = m32(shape);
        gcall(m32(vt + 0x68), 4, {sk + 0xF8}, regs().set(ECX, shape).set(EDX, vt).set(EAX, sk + 0xF8));
        m32(sk + 0xB0) = sk;
        m32(sk + 0xB4) = render;
        m32(sk + 0xB8) = kNullVector;
        CopyVec(sk + 0xBC, kNullVector);
        for (uint32_t o : {0x74u, 0x78u, 0x7Cu, 0x80u, 0x88u, 0x8Cu, 0x90u, 0x94u, 0x9Cu, 0xA0u, 0xA4u, 0xA8u})
            m32(sk + o) = 0;
        for (uint32_t o : {0x70u, 0x84u, 0x98u, 0xACu})
            m32(sk + o) = 0x3F800000;           /* identity */
        for (uint32_t i = 0; i < 10; i++)
            m32(m32(sk + 0x6C) + 4 * i) = 0;
        if (!m32(render + 0xC)) m32(render + 0xC) = kNullVector;
    }
    g_ecx = kNullVector;
    ret(sk, 0);
    avpe_verify_exit(0x00140510);
}

/* 0x00140690  CRendDynamicSkeleton::GetScreenBoundingBox(CMatrix &m, RECT
 * &rc): the screen rectangle of the eight corners of the collision bounds
 * (shape's collision data, bounds in world space under an identity matrix)
 * or, without collision data, of the box at +0x28/+0x1C under m. Corners
 * behind the eye (w <= 0) or nearer than the near plane (0x251F04) are left
 * out. The pushed matrix is popped inline. Frame aligned to 16 bytes. */
void sub_00140690(void)
{
    avpe_verify_enter(0x00140690);
    uint32_t self = reg(ECX), m = arg(0), rc = arg(1);
    uint32_t entry = g_esp, ebp0 = g_ebp;
    g_esp -= 4; m32(g_esp) = ebp0;
    g_esp = (g_esp & ~0xFu) - 0x74;
    g_esp -= 12;                                /* push ebx, esi, edi */
    m32(g_esp + 8) = g_ebx; m32(g_esp + 4) = g_esi; m32(g_esp) = g_edi;
    const uint32_t L = g_esp, w = L + 0x18, corner = L + 0x1C, bmin = L + 0x28, bmax = L + 0x34, ident = L + 0x40;
    m32(rc + 4) = 10000; m32(rc) = 10000;
    m32(rc + 0xC) = (uint32_t)-10000; m32(rc + 8) = (uint32_t)-10000;
    uint32_t vt = m32(self);
    uint32_t cd = gcall(m32(vt + 0x30), 0, {}, regs().set(ECX, self).set(EAX, vt));   /* GetCollisionData */
    uint32_t lo, hi;
    if (cd) {
        static const uint32_t I[16] = {0x3F800000, 0, 0, 0, 0, 0x3F800000, 0, 0, 0, 0, 0x3F800000, 0, 0, 0, 0, 0x3F800000};
        for (int i = 0; i < 16; i++) m32(ident + 4 * i) = I[i];
        gcall_at(0x00140760, 0x001241C0, 8, {bmin, m32(self + 0x3C)}, regs().set(ECX, cd).set(EDI, bmax));   /* CCollisionData::GetBounds */
        gcall(0x000E9450, 0, {}, regs().set(EDX, ident));   /* PushMatrix */
        lo = bmin; hi = bmax;
    } else {
        gcall(0x000E9450, 0, {}, regs().set(EDX, m));
        lo = self + 0x28; hi = self + 0x1C;
    }
    for (int b = 0; b < 8; b++) {
        CopyVec(corner, lo);
        if (b & 1) m32(corner) = m32(hi);
        if (b & 2) m32(corner + 4) = m32(hi + 4);
        if (b & 4) m32(corner + 8) = m32(hi + 8);
        uint32_t v = gcall(0x000E9990, 8, {corner, w}, regs().set(EAX, m32(0x002F7E10)));   /* TransformPoint */
        CopyVec(corner, v);
        if (!(mf(w) > mf(0x00251EF8))) continue;
        if (!(mf(corner + 8) >= mf(0x00251F04))) continue;
        fpush(mf(corner));
        int32_t x = (int32_t)gcall(0x0014EFA4, 0, {});   /* _ftol */
        if ((int32_t)m32(rc) > x) m32(rc) = (uint32_t)x;
        if ((int32_t)m32(rc + 8) < x) m32(rc + 8) = (uint32_t)x;
        fpush(mf(corner + 4));
        int32_t y = (int32_t)gcall(0x0014EFA4, 0, {});
        if ((int32_t)m32(rc + 4) > y) m32(rc + 4) = (uint32_t)y;
        if ((int32_t)m32(rc + 0xC) < y) m32(rc + 0xC) = (uint32_t)y;
    }
    uint32_t top = m32(0x002F7D70);             /* PopMatrix, inlined */
    if (top >= 0x002F7570) {
        top -= 0x40;
        m32(0x002F7D70) = top;
        m32(0x002F7E00) = 0;
    }
    g_eax = top;
    g_esp = entry;
    g_ebp = ebp0;
    ret_void(8);
    avpe_verify_exit(0x00140690);
}

/* 0x00140930  CRendDynamicSkeleton::BuildMatrix(skeleton, CRender *r,
 * SortNode **list) (stdcall): the world matrix of every node. The root's is
 * its rotation at the skeleton's position (+0x48) times the render's own
 * (r+8 position, r+0xC rotation); each child's is its rotation at its offset
 * times its parent's. A node with something attached (+0x50, a CRender) also
 * takes that render's resource rotation (resource +0xC, applied between) and
 * offset (resource +8) and the render's position. Drawable nodes (nonzero
 * first word) are listed; returns how many. The walk uses a static stack of
 * {node, child} at 0x3091A8 and scratch at 0x309138..0x30919F. */
void sub_00140930(void)
{
    avpe_verify_enter(0x00140930);
    const uint32_t kTemp = 0x00309160, kStack = 0x003091A8;
    const uint32_t gRes = 0x00309138, gParent = 0x0030913C, gPos = 0x00309140, gRot = 0x0030914C;
    uint32_t skel = arg(0), r = arg(1), list = arg(2);
    uint32_t A = g_esp + 4;                     /* the argument slots; [ebp+8] is reused as the count */
    uint32_t ebp0 = g_ebp;
    {
        GuestPush saves{g_ebp, g_ebx, g_esi, g_edi};                   /* push ebp, ebx, esi, edi */
        m32(A) = 0;
        gcall(CMatrix_FromPosRot, 0, {}, regs().set(ECX, skel + 0x70).set(EDX, skel + 0xBC).set(ESI, skel + 0x48));
        gcall(CMatrix_FromPosRot, 0, {}, regs().set(ECX, kTemp).set(EDX, m32(r + 0xC)).set(ESI, m32(r + 8)));
        gcall(MatrixMultiply, 12, {skel + 0x70, skel + 0x70, kTemp});
        m32(skel + 0x44) = m32(m32(kRenderGlobals) + 0x38);
        if (list && m32(skel + 0x60)) {
            m32(list) = skel + 0x60;
            m32(A) = 1;
        }
        m32(kStack) = skel + 0x60;
        m32(kStack + 4) = 0;
        uint32_t f = kStack;
        do {
            uint32_t nd = m32(f), n = Node(nd).nAttach;
            if (m32(f + 4) < n) {
                while (!Node(nd).Child(m32(f + 4))) {
                    m32(f + 4)++;
                    if (m32(f + 4) >= n) break;
                }
            }
            if (m32(f + 4) < n) {
                uint32_t c = Node(nd).Child(m32(f + 4));
                m32(f + 8) = c;
                m32(f + 0xC) = 0;
                f += 8;
                CopyVec(gRot, c + 0x5C);
                CopyVec(gPos, Node(c).pOffset);
                uint32_t parent = nd + 0x10;
                m32(gParent) = parent;
                uint32_t att = m32(c + 0x50);
                m32(A + 4) = att;
                if (att) {
                    m32(att + 0x44) = m32(m32(kRenderGlobals) + 0x38);
                    uint32_t rot = m32(m32(att + 0x3C) + 0xC);
                    m32(gRes) = rot;
                    if (rot) {
                        gcall(CMatrix_FromPosRot, 0, {}, regs().set(ECX, kTemp).set(EDX, rot).set(ESI, gPos));
                        gcall(MatrixMultiply, 12, {kTemp, kTemp, parent});
                        CopyVec(gPos, kNullVector);
                        parent = kTemp;
                        m32(gParent) = kTemp;
                    }
                    uint32_t off = m32(m32(att + 0x3C) + 8);
                    m32(gRes) = off;
                    if (off) {
                        mf(gPos) = (float)((double)mf(gPos) + mf(off));
                        mf(gPos + 4) = (float)((double)mf(gPos + 4) + mf(off + 4));
                        mf(gPos + 8) = (float)((double)mf(gPos + 8) + mf(off + 8));
                    }
                    mf(gPos) = (float)((double)mf(gPos) + mf(att + 0x48));
                    mf(gPos + 4) = (float)((double)mf(gPos + 4) + mf(att + 0x4C));
                    mf(gPos + 8) = (float)((double)mf(gPos + 8) + mf(att + 0x50));
                }
                gcall(CMatrix_FromPosRot, 0, {}, regs().set(ECX, c + 0x10).set(EDX, gRot).set(ESI, gPos));
                gcall(MatrixMultiply, 12, {c + 0x10, c + 0x10, parent});
                if (list && m32(c)) {
                    m32(list + 4 * m32(A)) = c;
                    m32(A) = m32(A) + 1;
                }
            } else {
                m32(f - 8 + 4) = m32(f - 4) + 1;
                f -= 8;
            }
        } while (f > 0x003091A0);
    }
    g_ebp = ebp0;
    ret(m32(A), 12);
    avpe_verify_exit(0x00140930);
}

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

/* 0x0013F300  CRendDynamicSkeleton::FlushFrameCache() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F300(void)
{
    avpe_verify_enter(0x0013F300);
    uint32_t self = reg(ECX);
    m32(self + 0x44) = m32(m32(0x2F6880) + 0x38) - 0x1;
    ret(m32(0x2F6880), 0);
    avpe_verify_exit(0x0013F300);
}

/* 0x0013F310  CRendDynamicSkeleton::GetResource(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F310(void)
{
    avpe_verify_enter(0x0013F310);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x60), 4);
    avpe_verify_exit(0x0013F310);
}

/* 0x0013F320  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F320(void)
{
    avpe_verify_enter(0x0013F320);
    uint32_t self = reg(ECX);
    ret(self, 4);
    avpe_verify_exit(0x0013F320);
}

/* 0x0013F340  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F340(void)
{
    avpe_verify_enter(0x0013F340);
    uint32_t self = reg(ECX);
    ret(self + 0x4, 4);
    avpe_verify_exit(0x0013F340);
}

/* 0x0013F350  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F350(void)
{
    avpe_verify_enter(0x0013F350);
    uint32_t self = reg(ECX);
    ret(self + 0x10, 4);
    avpe_verify_exit(0x0013F350);
}

/* 0x0013F360  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F360(void)
{
    avpe_verify_enter(0x0013F360);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(self + 0x34), 0);
    avpe_verify_exit(0x0013F360);
}

/* 0x0013F370  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F370(void)
{
    avpe_verify_enter(0x0013F370);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(self + 0x38), 0);
    avpe_verify_exit(0x0013F370);
}

/* 0x0013F380  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F380(void)
{
    avpe_verify_enter(0x0013F380);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x2070FC;   /* CRendStaticSkeleton vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x0013F380);
}

/* 0x001404E0  CRendDynamicSkeleton::GetNodePos(int, CVector &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001404E0(void)
{
    avpe_verify_enter(0x001404E0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(a1) = m32(((uint32_t)((uint32_t)a0 * 0x70) + self) + 0xA0);
    m32(a1 + 0x4) = m32(((uint32_t)((uint32_t)a0 * 0x70) + self) + 0xA4);
    uint32_t v1404FE = m32(((uint32_t)((uint32_t)a0 * 0x70) + self) + 0xA8);
    m32(a1 + 0x8) = v1404FE;
    ret(v1404FE, 8);
    avpe_verify_exit(0x001404E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
