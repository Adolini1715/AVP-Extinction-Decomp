/* AvP: Extinction decompilation - light.cpp (LightObj + LightSupport) and
 * the Xbox light tree (PS2: PS2Lights.cpp, LightSupport.cpp: LightTree,
 * LightBucket). Layouts are the Xbox build's. Field names: GLight's from
 * its editable table, Light's from the PS2 setters (LightSetIntensity ..),
 * the rest by use. */
#pragma once
#include "avpe/guest.h"
#include "avpe/types.h"
#include "avpe/ZArray.h"
#include "avpe/Physical.h"
#include <cstring>

namespace avpe {

static inline uint32_t lt_bits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline float lt_float(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }
template <class T> static inline T *gpt(uint32_t va) { return (T *)XBOX_PTR(va); }
template <class T> static inline uint32_t gva_of(const T *p) { return (uint32_t)((const uint8_t *)p - (const uint8_t *)XBOX_PTR(0)); }

/* eax as `fnstsw ax` leaves it after `fld a; fcomp b` from an empty x87
 * stack: the high half kept, the status word below (C0: a < b, C3: equal,
 * C0 C2 C3: unordered; the stack top back at 0). */
static inline uint32_t LtFnstswAx(uint32_t eax, double a, double b)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | cc;
}

/* The frame of a function that aligns its stack (push ebp; mov ebp, esp;
 * and esp, -16; sub esp, n; then pushes): esp as the original's. */
struct LtAlignedFrame {
    uint32_t saved;
    LtAlignedFrame(uint32_t sub, uint32_t pushes) : saved(g_esp) { g_esp = ((g_esp - 4) & ~0xFu) - sub - pushes; }
    ~LtAlignedFrame() { g_esp = saved; }
    uint32_t va(uint32_t off) const { return g_esp + off; }
};

/* ---- CTypedHeap<T, N> ---------------------------------------------------
 * Zono's block pool (PS2 CTypedHeap): blocks of 32 * N items, a bitmap of
 * N words (1 = free), a "full" word and the next block. The first block is a
 * static object; more come from the game heap. Every instance compiles to
 * the same code with its sizes. */
template <uint32_t ITEM, uint32_t WORDS, uint32_t SIZE = ITEM * 32 * WORDS + 4 * WORDS + 8>
struct TypedHeap {
    /* SIZE: the block as allocated (sizeof, padded when T is 16-byte aligned) */
    enum : uint32_t { Bitmap = ITEM * 32 * WORDS, Full = Bitmap + 4 * WORDS, Next = Full + 4, Size = SIZE };

    /* a new block from the game heap, all items free (inline everywhere) */
    static uint32_t NewBlock()
    {
        uint32_t b = gcall(Heap_Alloc, 12, {g_GameHeap, Size, 0x10});
        if (!b) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            return 0;
        }
        m32(b + Next) = 0;
        m32(b + Full) = 0;
        for (uint32_t i = 0; i < WORDS; i++)
            m32(b + Bitmap + 4 * i) = 0xFFFFFFFFu;
        return b;
    }

    /* Alloc: the first free item of the first block not marked full; a new
     * block (after compacting the heap) when every block is. Bug kept: when
     * the new block cannot be allocated, it still writes its bitmap at
     * address Bitmap and returns 0. */
    static uint32_t Alloc(uint32_t b)
    {
        for (;;) {
            if (!m32(b + Full)) {
                for (uint32_t w = 0; w < WORDS; w++) {
                    uint32_t bits = m32(b + Bitmap + 4 * w);
                    if (!bits)
                        continue;
                    for (uint32_t c = 0; c < 32; c++)
                        if (bits & (1u << c)) {
                            m32(b + Bitmap + 4 * w) = bits & ~(1u << c);
                            return b + (w * 32 + c) * ITEM;
                        }
                }
                m32(b + Full) = 1;
            }
            if (!m32(b + Next))
                break;
            b = m32(b + Next);
        }
        m32(g_GameHeap) = m32(0x002CC2E0);
        gcall(0x000DC480, 0, {}, regs().set(EDI, g_GameHeap));          /* heap compaction */
        uint32_t n = NewBlock();
        m32(b + Next) = n;
        m32(n + Bitmap) = 0xFFFFFFFEu;
        return m32(b + Next);
    }

    /* Free: mark the item free in the block that holds it. */
    static void Free(uint32_t item, uint32_t b)
    {
        while (item < b || item >= b + Bitmap)
            b = m32(b + Next);
        int32_t idx = (int32_t)(item - b) / (int32_t)ITEM;
        m32(b + Full) = 0;
        m32(b + Bitmap + 4 * (uint32_t)(idx >> 5)) |= 1u << (idx & 31);
    }

    /* ForceDepth(n): make the chain at least n blocks long; returns its
     * length (it walks the whole chain whatever n is). */
    static uint32_t ForceDepth(uint32_t b, int32_t n)
    {
        n--;
        if (n > 0 && !m32(b + Next))
            m32(b + Next) = NewBlock();
        if (m32(b + Next))
            return ForceDepth(m32(b + Next), n) + 1;
        return 1;
    }

    /* the destructor: free the blocks after this one (atexit) */
    static void FreeChain(uint32_t b)
    {
        uint32_t n = m32(b + Next);
        if (n) {
            FreeChain(n);
            ZFree(n);
        }
    }

    /* Find(TypedHeapPos &pos): the next allocated item after pos ({block,
     * word, bit}; word < 0 starts at the first block), 0 at the end. */
    static uint32_t Find(uint32_t pos, uint32_t heap)
    {
        if ((int32_t)m32(pos + 4) < 0) {
            m32(pos) = heap;
            m32(pos + 4) = 0;
            m32(pos + 8) = 0;
        }
        uint32_t blk = m32(pos), found = 0;
        while (blk) {
            uint32_t bit = m32(pos + 8), w = m32(pos + 4);
            if (!(m32(blk + Bitmap + 4 * w) & (1u << (bit & 31))))
                found = blk + (w * 32 + bit) * ITEM;
            bit++;
            m32(pos + 8) = bit;
            if ((int32_t)bit > 31) {
                m32(pos + 8) = 0;
                m32(pos + 4) = w + 1;
                if ((int32_t)(w + 1) >= (int32_t)WORDS) {
                    m32(pos + 4) = 0;
                    blk = m32(blk + Next);
                    m32(pos) = blk;
                }
            }
            if (found)
                return found;
        }
        return 0;
    }

    /* every item of every block free again (the per-frame pools) */
    static void Reset(uint32_t b)
    {
        for (;;) {
            for (uint32_t i = 0; i < WORDS; i++)
                m32(b + Bitmap + 4 * i) = 0xFFFFFFFFu;
            m32(b + Full) = 0;
            if (!m32(b + Next))
                return;
            b = m32(b + Next);
        }
    }
};

/* ---- Light: the handle a light object owns (PS2 Light, 0xA0 bytes) ------ */
struct Light {
    uint32_t Owner;            /* +00 the GLight's Name: lights with one owner are merged in a bucket */
    int32_t  Priority;         /* +04 */
    uint32_t Type;             /* +08 0 none, 2 directional, 3 spot, 4 fog volume */
    uint32_t Flags;            /* +0C 1 changed, 2 on, 4 cull to the view, 8 never cull, 0x10..0x80 extents */
    uint32_t Viewport;         /* +10 */
    float    Intensity;        /* +14 */
    CVector  AmbientI;         /* +18 the colours times the intensity (CullLightHandles) */
    CVector  DiffuseI;         /* +24 */
    CVector  SpecularI;        /* +30 */
    CVector  Ambient;          /* +3C 0..255 */
    CVector  Diffuse;          /* +48 */
    CVector  Specular;         /* +54 */
    CVector  Direction;        /* +60 */
    CVector  Position;         /* +6C */
    CVector  Attenuation;      /* +78 */
    float    Aperture;         /* +84 (Zono: LightSetArpeture) */
    float    Radius;           /* +88 */
    float    Extents[4];       /* +8C LightSetExtents */
    uint32_t pPlat;            /* +9C PlatLight * */
};
static_assert(sizeof(Light) == 0xA0, "Light");

/* The renderer's copy of a light (Plat_LightDataInit / Update; 0x20 bytes) */
struct PlatLight {
    CVector  Diffuse;          /* +00 0..1 */
    CVector  Ambient;          /* +0C 0..1 */
    uint32_t Colour;           /* +18 ARGB, fog volumes */
    float    Spot;             /* +1C 1 / aperture, 0 for none */
};
static_assert(sizeof(PlatLight) == 0x20, "PlatLight");

/* A node of a viewport's light tree (PS2 LightBucket; 0x40 bytes). The
 * light lists hold pointers into the frame's light list (0x2CCEC8). */
struct LightBucket {
    int16_t  m_00;             /* +00 */
    int16_t  MaxDir;           /* +02 directional slots of the block */
    int16_t  MaxPoint;         /* +04 point slots */
    int16_t  NumDir;           /* +06 */
    uint32_t pDir;             /* +08 Light ** [] */
    int16_t  NumPoint;         /* +0C */
    int16_t  _0E;
    uint32_t pPoint;           /* +10 Light ** [] */
    int16_t  Num3;             /* +14 */
    int16_t  _16;
    uint32_t p3;               /* +18 */
    uint32_t pFog;             /* +1C Light **: the fog volume */
    uint32_t pBlock;           /* +20 LightBlock * (Plat_CreateBlock) */
    uint32_t Flags;            /* +24 1 = leaf */
    float    SplitX;           /* +28 */
    float    SplitY;           /* +2C */
    float    SplitAxis;        /* +30 0: split on y, else on x */
    float    m_34;             /* +34 */
    uint32_t pChild[2];        /* +38 below / above the split */
};
static_assert(sizeof(LightBucket) == 0x40, "LightBucket");

/* What the vertex shaders read (constant c115 on, 0xC4 registers; 0x320 bytes) */
struct LightBlock {
    float    Ambient[4];       /* +000 */
    struct { CVector Dir; float One; CVector Diffuse; float Zero; } DirLight[3];   /* +010 */
    struct { CVector Pos; float One; CVector Dir; float Zero; CVector Atten; float Zero2;
             CVector Diffuse; float Zero3; CVector Ambient; float Zero4; } PointLight[8]; /* +070 */
    float    Spot[8];          /* +2F0 */
    uint32_t Fog;              /* +310 */
    uint32_t FogColour;        /* +314 */
    float    FogAtten[2];      /* +318 */
};
static_assert(sizeof(LightBlock) == 0x320, "LightBlock");

/* One viewport of the light tree (0x1C bytes); LightTree is 8 of them. */
struct LightTreeView {
    int16_t  NumA;  int16_t _02;   /* +00 */
    uint32_t pA;               /* +04 items of the 0x26ED10 pool */
    int16_t  NumB;  int16_t _0A;   /* +08 */
    uint32_t pB;               /* +0C */
    int16_t  NumC;  int16_t _12;   /* +10 */
    uint32_t pC;               /* +14 heap blocks */
    uint32_t pRoot;            /* +18 LightBucket * */
};
static_assert(sizeof(LightTreeView) == 0x1C, "LightTreeView");

struct LightTree {
    LightTreeView View[8];     /* +00 */
    uint32_t Built;            /* +E0 */
    int32_t  MaxPoint;         /* +E4 */
    int32_t  MaxDir;           /* +E8 */
    uint32_t pDefaultBlock;    /* +EC 0x2E0500 */
};
static_assert(sizeof(LightTree) == 0xF0, "LightTree");

/* GLight : GAttachable (0x1A8 bytes). Editable names. */
struct GLight : GPhysical {
    uint8_t  _10C[0x14];
    CVector  ambC;             /* +120 */
    CVector  difC;             /* +12C */
    CVector  specC;            /* +138 */
    float    cosA;             /* +144 */
    uint32_t AttachId;         /* +148 */
    float    Radius;           /* +14C */
    float    Intensity;        /* +150 */
    CVector  Attenuate;        /* +154 */
    uint32_t ViewportIndex;    /* +160 */
    uint32_t ShadowFlag;       /* +164 */
    uint32_t hLight;           /* +168 Light * (LightHandleAquire) */
    int32_t  Priority;         /* +16C */
    uint32_t Name;             /* +170 */
    CVector  NormVector;       /* +174 */
    uint32_t DirMode;          /* +180 */
    uint32_t NoCull;           /* +184 */
    float    MinX, MaxX, MinY, MaxY;                  /* +188 */
    uint32_t LimitLeft, LimitTop, LimitRight, LimitBottom; /* +198 */
};
static_assert(sizeof(GLight) == 0x1A8 && offsetof(GLight, hLight) == 0x168, "GLight");

enum : uint32_t {
    g_LightCount      = 0x002F6770,   /* lights in the frame's list (CullLightHandles) */
    g_CurrentLight    = 0x002F6774,   /* the Light the LightSet* functions write */
    g_LightList       = 0x002CCEC8,   /* Light *[128]: this frame's lights */
    g_LightHeap       = 0x002772D8,   /* CTypedHeap<Light, 1> */
    g_PlatLightHeap   = 0x0026E0F0,   /* CTypedHeap<PlatLight, 1> */
    g_BucketHeap      = 0x0026E500,   /* CTypedHeap<LightBucket, 1> */
    g_LightEntryHeap    = 0x0026ED10,   /* 0x20-byte items of the tree's viewport lists */
    g_BlockHeap       = 0x0026F120,   /* CTypedHeap<LightBlock, 1> */
    g_DefaultBlock    = 0x002E0500,   /* LightBlock with no lights */
    g_CurrentBlock    = 0x002F64D0,   /* the block loaded into the shader constants */
};

typedef TypedHeap<0xA0, 1> LightHeap;
typedef TypedHeap<0x20, 1> PlatLightHeap;
typedef TypedHeap<0x40, 1> BucketHeap;
typedef TypedHeap<0x320, 1> BlockHeap;

/* light.cpp and the Plat_ half (filed as Fog.cpp) */
void Plat_LightDataUpdate(uint32_t light);
uint32_t Plat_CreateBlock(uint32_t bucket);
void Plat_InitTree(uint32_t tree);
void Plat_SetLightBlock(uint32_t block);
uint32_t Plat_LightDataInit(uint32_t heap);

} // namespace avpe
