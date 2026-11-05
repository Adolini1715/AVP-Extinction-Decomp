/* AVPE-INDEX BEGIN
 * Hive.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 23, filled-xbox 12, class 12, sinit-class 6, nearest 3, filled 1, sinit-filled 1
 * 58 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000122A0  GTaskMakeHive::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000122F0  GTaskMakeHive::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00012320  sub_00012320                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000123D0  GTaskMakeHive::~GTaskMakeHive()                          [verified] [in: ecx; pops 4]
 *   0x00012420  GTaskMakeHive::Register(GAIPlayer *, CAITask *)          [verified] [in: ecx; pops 8]
 *   0x00012620  GTaskMakeHive::ProcessTask()                             [lifted]  [in: ecx; pops 0]
 *   0x0001E4C0  GHiveNode::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0001E510  GHiveNode::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0001E530  sub_0001E530                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0001E630  GHiveNode::~GHiveNode()                                  [verified] [in: ecx; pops 4]
 *   0x0001E660  GHiveNode::SaveEx(CLoadSaveBuffer &)                     [verified] [in: ecx; pops 4]
 *   0x0001E6D0  GHiveNode::LoadEx(CLoadSaveBuffer &)                     [verified] [in: ecx; pops 4]
 *   0x0001E720  GHiveNode::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x0001E8B0  GHiveNode::DoTerminalEffects()                           [verified] [in: ecx; pops 0]
 *   0x0001E8E0  GHiveNode::Register(bool)                                [verified] [in: eax; pops 4]
 *   0x0001E990  GHiveNode::Process()                                     [verified] [in: ecx; pops 0]
 *   0x0001EB00  GHiveNodeAI::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0001EB50  GHiveNodeAI::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00060EE0  GHiveShaper::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00060F30  GHiveShaper::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00060F50  sub_00060F50                                             [verified] [in: edi; pops 0; returns eax]
 *   0x00060FC0  GHiveShaper::~GHiveShaper()                              [verified] [in: ecx; pops 4]
 *   0x00060FF0  GHiveShaper::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00061060  sub_00061060                                             [verified] [in: eax,ecx,esi; pops 0]
 *   0x00061180  sub_00061180                                             [verified] [in: ecx; pops 4]
 *   0x000615F0  sub_000615F0                                             [verified] [pops 4; returns eax]
 *   0x00061790  sub_00061790                                             [verified] [in: esi; pops 0]
 *   0x00061980  GHive::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x000619D0  GHive::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x000619F0  sub_000619F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00061A10  sub_00061A10                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00061A40  sub_00061A40                                             [verified] [in: ebx; pops 0; returns eax]
 *   0x00061C90  GHive::~GHive()                                          [verified] [in: ecx; pops 4]
 *   0x00061CA0  sub_00061CA0                                             [verified] [in: esi; pops 0]
 *   0x00061CD0  ReleaseHivePattern(HivePattern *)                        [verified] [in: edi; pops 0]
 *   0x00061D20  sub_00061D20                                             [verified] [in: edx; pops 0; returns eax]
 *   0x00061E60  GHive::HasPlotted(int, int)                              [verified] [in: ecx; pops 8; returns eax]
 *   0x00061F10  GHive::Process()                                         [verified] [in: ecx; pops 0]
 *   0x00061F90  GHive::PlotNext()                                        [verified] [pops 4; returns eax]
 *   0x00062290  GHive::ClearTile(LocationEntry *, int, int)              [lifted]  [in: eax; pops 16]
 *   0x00062560  GHive::Clear2x2(int, int, int, LocationEntry *)          [lifted]  [in: eax,edi,esi; pops 8]
 *   0x000625B0  GHive::HiveTile(LocationEntry *, int, int)               [verified] [in: eax,ebx,edi,esi; pops 4]
 *   0x00062620  GHive::FixUpTiles(int, int, LocationEntry *)             [verified] [in: eax; pops 16; returns eax]
 *   0x00062870  GHive::Find2x2(int, int, LocationEntry *)                [verified] [pops 16]
 *   0x00062DA0  GHive::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4]
 *   0x00063110  sub_00063110                                             [verified] [in: eax,ecx; pops 12; returns eax]
 *   0x00063170  sub_00063170                                             [verified] [pops 4; returns eax]
 *   0x00063190  sub_00063190                                             [lifted]  [in: ebx,edi,esi; pops 0]
 *   0x000B0910  GDroppedHiveNodeTrigger::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000B0960  GDroppedHiveNodeTrigger::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000B09A0  GDroppedHiveNodeTrigger::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x00155BC0  sub_00155BC0                                             [verified] [pops 0]
 *   0x0015F540  sub_0015F540                                             [verified] [pops 0]
 *   0x0015F560  sub_0015F560                                             [verified] [pops 0]
 *   0x0015F580  sub_0015F580                                             [verified] [pops 0]
 *   0x001637D0  sub_001637D0                                             [verified] [pops 0]
 *   0x001637F0  sub_001637F0                                             [verified] [pops 0]
 *   0x0016A840  sub_0016A840                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

/*
 * Hive.cpp: alien hive resin. A GHive (0x6C) spreads hive tiles around its
 * Position by a HivePattern (+0x50); hives are linked in a list (+0x64
 * prev, +0x68 next, head 0x2F6A68). A GHiveNode (0xDA0, a GStructure) owns
 * one (+0xD80, handle +0xD84) made from pHiveData. GHiveShaper is the
 * single object (0x2F6A6C) that seeds the hive random generator 0x288888.
 * GTaskMakeHive is the alien AI task that places nodes.
 */

namespace avpe {

enum : uint32_t {
    GObject_RegisterDefaultData = 0x000D6BB0, /* edi: class entry -> default data */
    GObject_GetDataItem  = 0x000D7410,  /* eax: data, ecx: count, edx: name table; (out) */
    GTaskAlien_Destruct  = 0x0001A440,  /* edx: this (the GTask body) */
    GUnit_Construct      = 0x00032280,  /* edi: this */
    GUnit_Destruct       = 0x00032830,  /* ecx: this */
    GHiveNode_Register   = 0x0001E8E0,  /* eax: this; (bool) */
    GHive_DoFullPlot     = 0x00061CA0,  /* esi: hive */
    CRender_Attach       = 0x000DAAF0,  /* esi: render; (resource, 0) */
    CRT_rand             = 0x001475B7,
    Random_Seed          = 0x000DA430,  /* eax: seed, esi: generator */
    ReleaseHivePattern   = 0x00061790,  /* esi: pattern */
    GHive_PlotNext       = 0x00061F90,  /* (this) */
    CreateFromData       = 0x0001E470,  /* (CEmbeddedFillData *, parent) */
    RTTI_GHive           = 0x00283DEC,
    g_pHiveRoot          = 0x002F6A68,
    g_pHiveShaper        = 0x002F6A6C,
    g_HiveRandom         = 0x00288888,
};

/* GObject::GObject inlined: a sleep time above 0x251FC4 cleared, a
 * sleeping object starts at the 0x2070C8 time. */
static void ConstructGObjectBase(uint32_t self)
{
    if (mf(self + 0x2C) > mf(0x00251FC4))
        m32(self + 0x2C) = 0;
    m32(self) = 0x00250D54;
    if (m32(self + 0x28)) {
        m32(self + 0x2C) = m32(0x002070C8);
        m32(self + 0x28) = 0;
    }
}

/* A CZArray's storage handed back to its pool (inlined ~CZArray): the
 * block header sits before the data; +8 is its pool, whose free mark
 * moves down to the block. Returns the block (eax), `pool` gets ecx. */
static uint32_t ZArrayRelease(uint32_t data, uint32_t &pool)
{
    uint32_t blk = m32(data - 4);
    pool = m32(blk + 8);
    m32(blk + 8) = 0;
    if (m32(pool) > blk)
        m32(pool) = blk;
    return blk;
}

/* 0x00012320  GTaskMakeHive::GTaskMakeHive (esi: this): the GTask fields
 * cleared and, outside the class-table build, its default data's four
 * items read into +0x78; +0x94 = 7.0. Returns this. */
static uint32_t GTaskMakeHive_Construct(uint32_t self)
{
    GuestFrame f(4);                                        /* ebx */
    ConstructGObjectBase(self);
    for (uint32_t o : {0x58u, 0x60u, 0x5Cu, 0x64u})
        m32(self + o) = 0;
    m32(self) = 0x00250EF4;
    for (uint32_t o : {0x7Cu, 0x84u, 0x80u, 0x88u, 0x8Cu, 0x90u})
        m32(self + o) = 0;
    if (!g_ClassTableBuild()) {
        uint32_t r;
        {
            GuestFrame e(4);                                /* edi */
            r = gcall(GObject_RegisterDefaultData, 0, {}, regs().set(EDI, m32(0x003078F8)).set(ECX, self + 0x64).set(EDX, 0));
        }
        uint32_t data = r ? m32(r + 0x18) : 0;
        gcall(GObject_GetDataItem, 4, {self + 0x78}, regs().set(EAX, data).set(ECX, 4).set(EDX, 0x00251608));
        m32(self + 0x94) = 0x40E00000;
    }
    return self;
}

/* 0x000123D0  ~GTaskMakeHive: its two handle lists released, GTaskAlien's
 * body, then the GObject vtable. Returns this. */
static uint32_t GTaskMakeHive_Destruct(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t ecx = self, eax = m32(self + 0x7C);
    if (eax)
        eax = ZArrayRelease(eax, ecx);
    m32(self + 0x7C) = 0;
    m32(self) = 0x002512E4;
    gcall(GTaskAlien_Destruct, 0, {}, regs().set(EDX, self).set(ECX, ecx).set(EAX, eax));
    if (uint32_t d = m32(self + 0x58))
        ZArrayRelease(d, ecx);
    m32(self + 0x58) = 0;
    m32(self) = 0x00250D54;
    return self;
}

/* 0x0001E530  GHiveNode::GHiveNode (eax: this): a GUnit; outside the
 * class-table build its hive is found by UseHandle or made from pHiveData
 * (placed at the node), the node registers itself, and with FullPlot the
 * hive is plotted at once and the node's mesh attached (+0xD98 = -1).
 * Returns this. */
static uint32_t GHiveNode_Construct(uint32_t self)
{
    GuestFrame f(0x10);                                     /* edi, esi, ebx, a handle (+0xC) */
    const uint32_t L0 = f.va(0xC);
    gcall(GUnit_Construct, 0, {}, regs().set(EDI, self).set(EAX, self));
    m32(self) = 0x0024E5A4;
    if (g_ClassTableBuild())
        return self;
    uint32_t h = m32(self + 0xD84);
    m32(self + 0xD98) = 0;
    m32(self + 0xA8) = 0;
    m32(self + 0xD80) = 0;
    if (h) {
        m32(L0) = h;
        m32(self + 0xD80) = GObject_FromHandle(h);
    }
    if (!m32(self + 0xD80)) {
        uint32_t data = m32(self + 0xD8C);
        m32(self + 0xD84) = 0;
        if (data) {
            uint32_t o = gcall(CreateFromData, 8, {data, self});
            uint32_t hive = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GHive, 0});
            m32(self + 0xD80) = hive;
            m32(hive + 0x3C) = m32(self + 0x40);
            m32(hive + 0x40) = m32(self + 0x44);
            m32(hive + 0x44) = m32(self + 0x48);
            m32(self + 0xD84) = m32(m32(self + 0xD80) + 0x18);
        }
    }
    gcall(GHiveNode_Register, 4, {1}, regs().set(EAX, self));
    if (m32(self + 0xD94)) {
        if (uint32_t hive = m32(self + 0xD80))
            gcall(GHive_DoFullPlot, 0, {}, regs().set(ESI, hive));
        m32(self + 0xD98) = 0xBF800000;
        gcall(CRender_Attach, 8, {m32(m32(0x00306A50)), 0}, regs().set(ESI, self + 0x70));
    }
    return self;
}

/* 0x0001E630  ~GHiveNode: unregistered (outside the class-table build),
 * then ~GUnit. Returns this. */
static uint32_t GHiveNode_Destruct(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    m32(self) = 0x0024E5A4;
    if (!g_ClassTableBuild())
        gcall(GHiveNode_Register, 4, {0}, regs().set(EAX, self));
    gcall(GUnit_Destruct, 0, {}, regs().set(ECX, self));
    return self;
}

/* 0x0001E8E0  GHiveNode::Register(add) (eax: this): the node's player
 * (by the low half of its handle, 0x2F6AE4's table at +0x74) is kept in
 * +0xABC; when that player is a GAIPlayer the node is added to or removed
 * from its node list (+0x518). eax as each exit leaves it. */
static uint32_t GHiveNode_Register_(uint32_t self, uint32_t add)
{
    GuestFrame f(4);                                        /* ebx */
    uint32_t mgr = m32(0x002F6AE4);
    uint16_t idx = (uint16_t)m32(self + 0x18);
    uint32_t pl = idx < 0x20 ? m32(mgr + 4 * idx + 0x74) : 0;
    m32(self + 0xABC) = pl;
    if (!mgr)
        return pl;
    uint32_t ai = gcall(RTDynamicCast, 0, {pl, 0, 0x00283E80, 0x00283EA0, 0});
    if (!ai)
        return ai;
    const uint32_t list = ai + 0x518;
    if ((uint8_t)add)
        return gcall_at(0x0001E938, 0x000C2930, 4, {self}, regs().set(EBX, list));
    GuestFrame g(8);                                        /* esi, edi */
    int32_t n = (int32_t)m32(ai + 0x51C);
    int32_t i = 0;
    for (; i < n; i++) {
        int32_t last = (int32_t)m32(list + 4) - 1;
        uint32_t ea = (i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC;
        if (m32(ea) == self)
            return gcall_at(0x0001E97C, 0x00027040, 0, {}, regs().set(EAX, (uint32_t)i).set(EDX, list));
    }
    return (uint32_t)i;
}

/* 0x0001E8B0  GHiveNode::DoTerminalEffects: unregistered, GUnit's, and
 * with +0xD7C set the +0x65 flag cleared. */
static uint32_t GHiveNode_DoTerminalEffects(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GHiveNode_Register, 4, {0}, regs().set(EAX, self));
    gcall_at(0x0001E8C3, 0x00041E50, 0, {}, regs().set(ECX, self));
    uint32_t eax = m32(self + 0xD7C);
    if (eax)
        m8(self + 0x65) = 0;
    return eax;
}

/* 0x00060F50  GHiveShaper::GHiveShaper (edi: this): the first one outside
 * the class-table build becomes the shaper and seeds the hive random
 * generator with HiveSeed (a random 1..0x2800 when 0). Returns this. */
static uint32_t GHiveShaper_Construct(uint32_t self)
{
    ConstructGObjectBase(self);
    m32(self) = 0x00241DF4;
    if (g_ClassTableBuild() || m32(g_pHiveShaper))
        return self;
    m32(g_pHiveShaper) = self;
    if (!m32(self + 0x34)) {
        int32_t r = (int32_t)gcall(CRT_rand, 0, {}, regs().set(ECX, 0));
        m32(self + 0x34) = (uint32_t)(r % 0x2800 + 1);
    }
    GuestFrame f(4);                                        /* esi */
    gcall(Random_Seed, 0, {}, regs().set(EAX, m32(self + 0x34)).set(ESI, g_HiveRandom));
    return self;
}

/* 0x00060FC0  ~GHiveShaper: no longer the shaper. Returns this. */
static uint32_t GHiveShaper_Destruct(uint32_t self)
{
    m32(self) = 0x00241DF4;
    m32(self) = 0x00250D54;
    if (!g_ClassTableBuild() && m32(g_pHiveShaper) == self)
        m32(g_pHiveShaper) = 0;
    return self;
}

/* 0x000619F0  A tile row/column index inside the map's range
 * [0x26B710, 0x26B714] (al). */
static uint32_t TileInRange(int32_t i)
{
    uint32_t eax = (uint32_t)i & ~0xFFu;
    if (i < (int32_t)m32(0x0026B710))
        return eax;
    return eax | (i <= (int32_t)m32(0x0026B714));
}

/* 0x00061A10  Inside the map's range but outside the window starting at
 * 0x2888F8 that is 0x26B758 wide (al). */
static uint32_t TileInRangeOutsideWindow(int32_t i)
{
    uint32_t eax = (uint32_t)i & ~0xFFu;
    if (i < (int32_t)m32(0x0026B710) || i > (int32_t)m32(0x0026B714))
        return eax;
    int32_t lo = (int32_t)m32(0x002888F8);
    if (i < lo || i >= (int32_t)m32(0x0026B758) + lo)
        return eax | 1;
    return eax;
}

/* 0x00061CA0  GHive::DoFullPlot (esi: this): unless Inverted, PlotNext
 * until MoveIdx or PowerIdx runs past the pattern's counts. */
static uint32_t GHive_DoFullPlot_(uint32_t self)
{
    uint32_t eax = m32(self + 0x60);
    if (eax)
        return eax;
    eax = m32(self + 0x50);
    if ((int32_t)m32(self + 0x58) >= (int32_t)m32(eax + 0x10))
        return eax;
    do {
        if ((int32_t)m32(self + 0x5C) >= (int32_t)m32(eax + 0x14))
            return eax;
        gcall(GHive_PlotNext, 4, {self});
        eax = m32(self + 0x50);
    } while ((int32_t)m32(self + 0x58) < (int32_t)m32(eax + 0x10));
    return eax;
}

/* 0x00061CD0  ~GHive body (edi: this): outside the class-table build the
 * hive leaves the list and its pattern is released; then the GObject
 * vtable. */
static uint32_t GHive_Destruct(uint32_t self)
{
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x00241E44;
    if (!eax) {
        if ((eax = m32(self + 0x68)) != 0)
            m32(eax + 0x64) = m32(self + 0x64);
        if ((eax = m32(self + 0x64)) == 0) {
            eax = m32(self + 0x68);
            m32(g_pHiveRoot) = eax;
        } else {
            m32(eax + 0x68) = m32(self + 0x68);
        }
        GuestFrame f(4);                                    /* esi */
        uint32_t pat = m32(self + 0x50);
        m32(self + 0x64) = 0;
        m32(self + 0x68) = 0;
        eax = gcall(ReleaseHivePattern, 0, {}, regs().set(ESI, pat).set(EAX, eax).set(ECX, 0));
    }
    m32(self) = 0x00250D54;
    return eax;
}

/* 0x00063170  Float to int by the 1.5 * 2^23 bias (x - 0x251F4C +
 * 0x206DAC, stored back into the argument's slot); used by
 * GTrailGlyph::Render. */
static uint32_t FloatToIntBias(uint32_t argslot)
{
    float v = (float)(((double)mf(argslot) - mf(0x00251F4C)) + mf(0x00206DAC));
    mf(argslot) = v;
    return m32(argslot) + 0xB4C00000u;
}


/* ---- round 9: the tile code, IsHived, the pattern release, GHiveNode ---- */

enum : uint32_t {
    ReadTileData         = 0x00125FA0,  /* eax: out entries, edi: world+0xC; (x, y, offsets, flags) */
    WriteDecalData       = 0x00125EE0,  /* eax: value, esi: world+0xC; (x, y, entry, 0) */
    GetNearestLocation   = 0x000DBD10,  /* eax: world, edx: CVector *; (max) */
    LocationAt           = 0x000DBD90,  /* eax: tile map, edx: CVector *; (0) */
    TileByte             = 0x000DB7F0,  /* esi: location; (x, y) */
    GHive_HasPlotted     = 0x00061E60,  /* ecx: hive; (x, y) */
    GHive_ClearTile      = 0x00062290,  /* (this, loc, x, y) */
    GHive_HiveTile       = 0x000625B0,  /* eax, ebx: this, edi: x, esi: y; (loc) */
    GHive_FixUpTiles     = 0x00062620,  /* (this, x, y, loc) */
    GHive_Find2x2        = 0x00062870,  /* (this, x, y, loc) */
    GHive_TileInRange    = 0x000619F0,
    WorldToTile          = 0x00063110,
    CRT_ftol             = 0x0014EFA4,  /* st(0) -> eax, truncated */
    ZPool_Alloc          = 0x000DC4D0,  /* (pool, size, align) */
    ErrorPrintf          = 0x0011A640,  /* cdecl */
    GUnit_LoadEx         = 0x00039050,  /* ecx: this; (buffer) */
    GStructure_Process   = 0x000975E0,  /* ecx, edi: this */
};

static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* x + 1.5 * 2^23 (minus the 0x251F4C offset) rounded to float: the bits
 * less 0x4B400000 are the nearest integer, the compiler's float-to-int. */
static inline float Bias(float v)
{
    return (float)(((double)v - mf(0x00251F4C)) + mf(0x00206DAC));
}

/* eax as `fnstsw ax` leaves it after comparing a with b (empty stack). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | cc;
}

static inline bool InTileRange(uint32_t v)
{
    return (int32_t)v >= (int32_t)m32(0x0026B710) && (int32_t)v <= (int32_t)m32(0x0026B714);
}

/* 0x00061E60  GHive::HasPlotted(x, y): the tile (x, y) relative to the
 * hive's position is inside the current variant and its step is already
 * plotted (below MoveIdx; when Inverted also not yet cleared). */
static uint32_t GHive_HasPlotted_(uint32_t self, int32_t x, int32_t y)
{
    const uint32_t E = g_esp;
    GuestFrame f(0x14);                                     /* 8 locals, ebx, esi, edi */
    const uint32_t pat = m32(self + 0x50);
    uint32_t half = m32(pat + 0xC);
    mf(E - 8) = Bias(mf(self + 0x3C));
    mf(E - 4) = Bias(mf(self + 0x40));
    int32_t i = (int32_t)(x + (half - m32(E - 8)) + 0x4B400000u);
    uint32_t eax = half - m32(E - 4);
    int32_t j = (int32_t)(y + eax + 0x4B400000u);
    if (i < 0 || j < 0)
        return eax & ~0xFFu;
    eax = m32(pat + 8);
    if (i >= (int32_t)eax || j >= (int32_t)eax)
        return eax & ~0xFFu;
    uint32_t steps = m32(m32(pat + 0x18) + m32(self + 0x54) * 8 - 4);
    int32_t v = (int16_t)m16(steps + 2 * (eax * j + i));
    eax = (uint32_t)v;
    if (v < 0 || (m32(self + 0x60) && v < (int32_t)m32(self + 0x5C)))
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | (v < (int32_t)m32(self + 0x58));
}

/* 0x00061F10  GHive::Process: every FillTime seconds one more step: grow
 * by PlotNext while moves and powers are left; an Inverted hive shrinks
 * instead and deletes itself (vtable slot 2) once cleared. al: deleted. */
static uint32_t GHive_Process_(uint32_t self)
{
    const uint32_t E = g_esp;
    GuestFrame f(8);                                        /* the time, esi */
    m32(E - 4) = m32(0x002F689C);
    double a = (double)mf(E - 4) - mf(self + 0x48), b = mf(self + 0x4C);
    uint32_t eax = FnstswAx(m32(E - 4), a, b);
    if (a < b)
        return eax & ~0xFFu;
    if (!m32(self + 0x60)) {
        eax = m32(self + 0x50);
        if ((int32_t)m32(self + 0x58) >= (int32_t)m32(eax + 0x10) ||
            (int32_t)m32(self + 0x5C) >= (int32_t)m32(eax + 0x14))
            return eax & ~0xFFu;
        eax = gcall(GHive_PlotNext, 4, {self});
        if ((uint8_t)eax)
            m32(self + 0x48) = eax = m32(E - 4);
        return eax & ~0xFFu;
    }
    if ((int32_t)m32(self + 0x5C) >= 0) {
        eax = gcall(GHive_PlotNext, 4, {self});
        if ((uint8_t)eax)
            m32(self + 0x48) = eax = m32(E - 4);
        if ((int32_t)m32(self + 0x5C) < (int32_t)m32(self + 0x58))
            return eax & ~0xFFu;
    }
    eax = gcall(m32(m32(self) + 8), 0, {}, regs().set(ECX, self));
    return (eax & ~0xFFu) | 1;
}

/* 0x00061F90  GHive::PlotNext(this): the next step of the pattern (a move
 * when growing, a power when Inverted) as a map tile; grows hive onto it
 * (HiveTile) unless the tile is blocked, or clears it (ClearTile) unless
 * another hive has it. The argument's slot is reused as scratch, as the
 * original does. al: a step was taken. */
static uint32_t GHive_PlotNext_(uint32_t self)
{
    const uint32_t E = g_esp, A = E + 4;
    GuestFrame f(0x4C);                                     /* 0x3C locals, ebx, ebp, esi, edi */
    const uint32_t pat = m32(self + 0x50);
    m32(E - 0x27) = 0;
    m32(E - 0x23) = 0;
    m16(E - 0x1F) = 0;
    mf(A) = Bias(mf(self + 0x3C));
    m8(E - 0x1D) = 0;
    const uint32_t moves = m32(m32(pat + 0x18) + m32(self + 0x54) * 8 - 8);
    double by = ((double)mf(self + 0x40) - mf(0x00251F4C)) + mf(0x00206DAC);
    m16(E - 0x10) = 0;                                      /* ReadTileData offsets: one entry (0, 0, 1) */
    m16(E - 0xE) = 0;
    m32(E - 0xC) = 1;
    m16(E - 8) = 0;
    m16(E - 6) = 0;
    m32(E - 4) = 0;
    m8(E - 0x28) = 0;
    const bool inv = m32(self + 0x60) != 0;
    const uint32_t idx = inv ? 0x5C : 0x58;
    uint32_t k = m32(self + idx);
    int32_t mx = (int16_t)m16(moves + 4 * k), my = (int16_t)m16(moves + 4 * k + 2);
    m32(self + idx) = k + 1;
    uint32_t half = m32(pat + 0xC);
    uint32_t xb = m32(A);
    mf(A) = (float)by;
    uint32_t tx = mx + (xb - half) - 0x4B400000u;
    m32(E - 0x3C) = tx;
    uint32_t ty = my + (m32(A) - half) - 0x4B400000u;
    m32(A) = ty;
    mf(E - 0x34) = (float)((double)(int32_t)tx + mf(0x00251F38));
    mf(E - 0x30) = (float)((double)(int32_t)ty + mf(0x00251F38));
    uint32_t loc = gcall(LocationAt, 4, {0}, regs().set(EAX, m32(0x002F6AE4)).set(EDX, E - 0x34));
    if (!loc)
        return 0;
    if (!inv) {
        m32(E - 0x1C) = m32(loc + 0x70);
        m32(E - 0x18) = m32(loc + 0x74);
        m32(E - 0x14) = m32(loc + 0x78);
        mf(A) = Bias(mf(E - 0x1C));
        uint32_t lx = tx + (0x4B400000u - m32(A));
        mf(A) = Bias(mf(E - 0x18));
        m32(E - 0x3C) = lx;
        uint32_t ly = ty + (0x4B400000u - m32(A));
        m32(A) = ly;
        uint32_t r = gcall(ReadTileData, 16, {lx, ly, E - 0x10, 0x20}, regs().set(EAX, E - 0x28).set(EDI, m32(loc) + 0xC));
        if (m8(E - 0x27))
            return (r & ~0xFFu) | 1;
        mf(E - 0x34) = (float)((double)(int32_t)m32(E - 0x3C) + mf(E - 0x1C));
        mf(E - 0x30) = (float)((double)(int32_t)m32(A) + mf(E - 0x18));
        uint32_t p = gcall(TileByte, 8, {m32(E - 0x34), m32(E - 0x30)}, regs().set(ESI, m32(loc)));
        uint8_t t = m8(p) & 0xF0;
        if (t >= 0xE0)
            return (p & ~0xFFu) | 1;
        m32(self + 0x5C) += 1;
        uint32_t h = gcall(GHive_HiveTile, 4, {loc}, regs().set(EAX, (p & ~0xFFu) | t).set(EBX, self)
                                                      .set(EDI, m32(E - 0x3C)).set(ESI, m32(A)));
        return (h & ~0xFFu) | 1;
    }
    mf(E - 0x38) = Bias(mf(loc + 0x70));
    uint32_t lx = tx - m32(E - 0x38) + 0x4B400000u;
    mf(E - 0x38) = Bias(mf(loc + 0x74));
    uint32_t ly = m32(A) - m32(E - 0x38) + 0x4B400000u;
    m32(E - 0x38) = ly;
    gcall(ReadTileData, 16, {lx, ly, E - 0x10, 0x20}, regs().set(EAX, E - 0x28).set(EDI, m32(loc) + 0xC));
    uint32_t eax = m8(E - 0x27);
    if (!InTileRange(eax))
        return 0;
    for (uint32_t h = m32(g_pHiveRoot); h; h = m32(h + 0x68)) {
        if (h == self)
            continue;
        eax = gcall(GHive_HasPlotted, 8, {m32(E - 0x3C), m32(A)}, regs().set(ECX, h));
        if ((uint8_t)eax)
            return eax & ~0xFFu;
    }
    eax = gcall(GHive_ClearTile, 16, {self, loc, lx, m32(E - 0x38)}, regs().set(EAX, eax));
    return (eax & ~0xFFu) | 1;
}

/* 0x000625B0  GHive::HiveTile(loc) (ebx: this, edi: x, esi: y): the tile
 * fixed up, then each neighbour its flags name, then the 2x2 blocks
 * around it. The flags byte is kept in the argument's slot. */
static uint32_t GHive_HiveTile_(uint32_t eax, uint32_t self, uint32_t x, uint32_t y, uint32_t loc)
{
    const uint32_t A = g_esp + 4;
    GuestFrame f(4);                                        /* ebp */
    eax = gcall(GHive_FixUpTiles, 16, {self, x, y, loc}, regs().set(EAX, eax));
    uint8_t fl = (uint8_t)eax;
    m8(A) = fl;
    static const int8_t dx[4] = {0, -1, 1, 0}, dy[4] = {-1, 0, 0, 1};
    for (int n = 0; n < 4; n++)
        if (fl & (1 << n)) {
            eax = gcall(GHive_FixUpTiles, 16, {self, x + dx[n], y + dy[n], loc}, regs().set(EAX, eax));
            eax = (eax & ~0xFFu) | m8(A);
        }
    return gcall(GHive_Find2x2, 16, {self, x, y, loc}, regs().set(EAX, eax));
}

/* 0x00062620  GHive::FixUpTiles(this, x, y, loc): reads the tile and its
 * four neighbours, picks the resin edge piece for the set of hived
 * neighbours (bit 1 up, 2 left, 4 right, 8 down) and writes it with a
 * random variant. al: the neighbour bits. `this` is unused. */
static uint32_t GHive_FixUpTiles_(uint32_t x, uint32_t y, uint32_t loc)
{
    GuestFrame f(0xB0);                                     /* 0xA4 locals, ebx, esi, edi */
    const uint32_t S = f.va(0);
    static const uint8_t piece[16] = {0xF, 0xD, 0xC, 3, 0xB, 5, 1, 9, 0xE, 0, 2, 6, 4, 7, 8, 0xA};
    for (uint32_t o : {0x24u, 0x26u, 0x2Cu, 0x34u})
        m16(S + o) = 0xFFFF;
    m8(S + 0x44) = 0; m8(S + 0x45) = 0; m16(S + 0x46) = 0;
    m32(S + 0x48) = 0; m32(S + 0x4C) = 0;
    m8(S + 0x50) = 0; m8(S + 0x51) = 0; m16(S + 0x52) = 0; m32(S + 0x54) = 0;
    for (uint32_t i = 0; i < 0x16; i++)
        m32(S + 0x58 + 4 * i) = 0;
    m8(S + 0xE) = 0;
    m32(S + 0x28) = 3; m16(S + 0x2E) = 0;                   /* offsets: (0,0,1) (0,0,0) (-1,-1,3) (-1,0,3) (-1,1,3) (0,0,0) */
    m32(S + 0x30) = 3; m16(S + 0x36) = 1;
    m32(S + 0x38) = 3; m16(S + 0x3C) = 0; m16(S + 0x3E) = 0; m32(S + 0x40) = 0;
    m16(S + 0x14) = 0; m16(S + 0x16) = 0; m32(S + 0x18) = 1;
    m16(S + 0x1C) = 0; m16(S + 0x1E) = 0; m32(S + 0x20) = 0;
    gcall(ReadTileData, 16, {x, y, S + 0x24, 0x20},
          regs().set(EAX, S + 0x44).set(EDI, m32(loc) + 0xC).set(EDX, x).set(ECX, y));
    uint8_t fl = m8(S + 0xE);
    if (InTileRange(m8(S + 0x51))) fl = 1;
    if (InTileRange(m8(S + 0x69))) fl |= 2;
    if (InTileRange(m8(S + 0x81))) fl |= 4;
    if (InTileRange(m8(S + 0x99))) fl |= 8;
    m8(S + 0xE) = fl;
    uint32_t p = piece[fl];
    uint32_t c = m32(0x002888B8 + 4 * p);
    int32_t n = (int32_t)m32(0x0026B718 + 4 * p);
    m32(S + 0x10) = c;
    int32_t r = (int32_t)gcall(CRT_rand, 0, {}, regs().set(ECX, c));
    m8(S + 0xF) = (uint8_t)(r % n) + (uint8_t)c;            /* the piece byte; eax points at it */
    uint32_t eax = gcall(WriteDecalData, 16, {x, y, S + 0x14, 0},
                         regs().set(EAX, S + 0xF).set(ESI, m32(loc) + 0xC).set(ECX, x).set(EDX, S + 0x14));
    return (eax & ~0xFFu) | m8(S + 0xE);
}

/* 0x00063110  World point (eax) to tile indices relative to a location's
 * corner (ecx): *px, *py = (p - corner) * the tile scale 0x2F6874,
 * truncated. Returns *py. */
static uint32_t WorldToTile_(uint32_t vec, uint32_t loc, uint32_t px, uint32_t py)
{
    GuestFrame f(0xC);
    const uint32_t S = g_esp;
    m32(S) = m32(loc + 0x70);
    double dx = (double)mf(vec) - mf(S);
    m32(S + 4) = m32(loc + 0x74);
    m32(S + 8) = m32(loc + 0x78);
    mf(S + 4) = (float)((double)mf(vec + 4) - mf(S + 4));
    fpush(dx);
    fpush((double)mf(0x002F6874) * dx);
    uint32_t ix = gcall(CRT_ftol, 0, {});
    fpop();
    fpush((double)mf(0x002F6874) * mf(S + 4));
    m32(px) = ix;
    uint32_t iy = gcall(CRT_ftol, 0, {});
    m32(py) = iy;
    return iy;
}

/* 0x00061D20  GHive::IsHived(const CVector &) (edx): whether the tile under
 * the point, or one of its neighbours read here, is hive. al. */
static uint32_t GHive_IsHived_(uint32_t vec)
{
    GuestFrame f(0x9C);                                     /* 0x94 locals, ebx, esi */
    uint32_t loc = gcall(GetNearestLocation, 4, {0x7FFFFFFF}, regs().set(EAX, m32(0x002F687C)).set(EDX, vec));
    if (!loc)
        return 0;
    uint32_t S;
    {
        GuestFrame g(4);                                    /* edi */
        S = g_esp;
        gcall(WorldToTile, 12, {m32(0x002F6AE4), S + 0xC, S + 0x10}, regs().set(EAX, vec).set(ECX, loc));
        m16(S + 0x14) = 0xFFFF; m16(S + 0x16) = 0xFFFF; m32(S + 0x18) = 3;
        m16(S + 0x1C) = 0xFFFF; m32(S + 0x20) = 3;
        m16(S + 0x24) = 0xFFFF; m32(S + 0x28) = 3;
        m8(S + 0x34) = 0; m8(S + 0x35) = 0; m16(S + 0x36) = 0; m32(S + 0x38) = 0; m32(S + 0x3C) = 0;
        m8(S + 0x40) = 0; m8(S + 0x41) = 0; m16(S + 0x42) = 0; m32(S + 0x44) = 0;
        for (uint32_t i = 0; i < 0x16; i++)
            m32(S + 0x48 + 4 * i) = 0;
        m16(S + 0x1E) = 0; m16(S + 0x26) = 1;               /* offsets: (-1,-1,3) (-1,0,3) (-1,1,3) (0,0,0) */
        m16(S + 0x2C) = 0; m16(S + 0x2E) = 0; m32(S + 0x30) = 0;
        gcall(ReadTileData, 16, {m32(S + 0xC), m32(S + 0x10), S + 0x14, 0x20},
              regs().set(EAX, S + 0x34).set(EDI, m32(loc) + 0xC).set(EDX, m32(S + 0x10)));
    }
    for (uint32_t o : {0x41u, 0x59u, 0x65u, 0x71u})
        if (InTileRange(m8(S + o)))
            return 1;
    uint32_t r = gcall(GHive_TileInRange, 0, {}, regs().set(EAX, m8(S + 0x89)));
    return (r & ~0xFFu) | ((uint8_t)r != 0);
}

/* 0x00061790  ReleaseHivePattern(pattern) (esi): one reference less; the
 * last frees the variant tables and takes the pattern off the pattern
 * list (0x2F6A5C, count 0x2F6A60). Bug kept: the rebuilt list gets zeros,
 * not the remaining patterns. eax as each exit leaves it. */
static uint32_t ReleaseHivePattern_(uint32_t pat, uint32_t eax)
{
    const uint32_t E = g_esp;
    GuestFrame f(8);                                        /* the new list, ebx */
    if (!pat)
        return eax;
    int32_t n = (int32_t)m32(pat) - 1;
    m32(pat) = (uint32_t)n;
    if (n > 0)
        return (uint32_t)n;
    uint32_t pool;
    for (uint32_t k = 0; k < 5; k++) {
        uint32_t pair = m32(pat + 0x18) + 8 * k;
        m32(pat + 0x20) = pair;
        if (uint32_t d = m32(pair))
            ZArrayRelease(d, pool);
        if (uint32_t d = m32(m32(pat + 0x20) + 4))
            ZArrayRelease(d, pool);
    }
    if (uint32_t d = m32(pat + 0x18))
        ZArrayRelease(d, pool);
    int32_t cnt = (int32_t)m32(0x002F6A60);
    m32(pat + 0x18) = 0;
    m32(pat + 0x1C) = 0;
    m32(E - 4) = 0;
    if (cnt > 1) {
        uint32_t r = gcall(ZPool_Alloc, 12, {0x002CC2E4, (uint32_t)cnt * 4 - 4, 0x10});
        if (!r) {
            gcall(ErrorPrintf, 0, {0x00215BB0});
            r = 0;
        }
        m32(E - 4) = r;
        cnt = (int32_t)m32(0x002F6A60);
    }
    GuestFrame g(8);                                        /* ebp, edi */
    uint32_t out = 0;
    const uint32_t list = m32(0x002F6A5C);
    for (int32_t i = 0; i < cnt; i = i + 1, cnt = (int32_t)m32(0x002F6A60)) {
        uint32_t e = m32(list + 4 * i);
        if (e == pat) {
            ZArrayRelease(e, pool);
            m32(list + 4 * i) = 0;
        } else {
            m32(list + 4 * i) = 0;
            m32(m32(E - 4) + 4 * out) = 0;
            out++;
        }
    }
    if (list)
        ZArrayRelease(list, pool);
    uint32_t r = m32(E - 4);
    m32(0x002F6A60) = out;
    m32(0x002F6A5C) = r;
    return r;
}

/* 0x0001E660  GHiveNode::SaveEx(buffer): the render's state word (vtable
 * slot 0x34 of +0x94 fills it; left as the stack had it without one) and
 * the grow fraction +0xD98. Returns the buffer. */
static uint32_t GHiveNode_SaveEx(uint32_t self, uint32_t buf)
{
    GuestFrame f(0x18);                                     /* 0x10 locals, esi, edi */
    const uint32_t S = g_esp;
    if (uint32_t r = m32(self + 0x94))
        gcall(m32(m32(r) + 0x34), 0x18, {self + 0x70, 0, S + 0x14, S + 0x10, S + 8, S + 0xC}, regs().set(ECX, r));
    uint32_t cur = m32(buf + 4);
    if (S + 8 != cur)
        m32(cur) = m32(S + 8);
    cur = m32(buf + 4) + 4;
    m32(buf + 4) = cur;
    if (self + 0xD98 != cur)
        m32(cur) = m32(self + 0xD98);
    m32(buf + 4) = m32(buf + 4) + 4;
    return buf;
}

/* 0x0001E6D0  GHiveNode::LoadEx(buffer): GUnit's, then the grow fraction;
 * a fully grown node (-1) gets its mesh attached again. */
static uint32_t GHiveNode_LoadEx(uint32_t self, uint32_t buf)
{
    GuestFrame f(8);                                        /* esi, edi */
    gcall(GUnit_LoadEx, 4, {buf}, regs().set(ECX, self));
    uint32_t cur = m32(buf + 4), dst = self + 0xD98;
    if (dst != cur)
        m32(dst) = m32(cur);
    m32(buf + 4) += 4;
    if (m32(dst) != 0xBF800000u)
        return dst;
    return gcall(CRender_Attach, 8, {m32(m32(0x00306A50)), 0}, regs().set(ESI, self + 0x70));
}

/* 0x0001E990  GHiveNode::Process: once, the node is stood on the ground
 * (height and normal at its position, vtable slot 0x5C). A dying node
 * hands its hive over to shrink (Inverted, faster); otherwise the hive
 * follows the node and the node grows (+0xD98) until fully grown, when
 * its mesh is attached. Then GStructure's. */
static uint32_t GHiveNode_Process_(uint32_t self)
{
    GuestFrame f(0x20);                                     /* 0x18 locals, esi, edi */
    const uint32_t S = g_esp;
    if (!m8(self + 0xD90)) {
        uint32_t x = m32(self + 0x40), y = m32(self + 0x44), z = m32(self + 0x48);
        m32(S + 8) = x;
        m32(S + 0xC) = y;
        m32(S + 0x10) = z;
        uint32_t r;
        {
            GuestFrame g(4);                                /* the height call's argument, pushed early */
            m32(g_esp) = S + 0x14;
            r = gcall_at(0x0001E9DE, 0x000DBC50, 12, {x, y, z}, regs().set(EAX, m32(0x002F687C)));
        }
        gcall_at(0x0001E9ED, 0x000DB560, 4, {S + 0x14}, regs().set(EAX, S + 8).set(ECX, m32(r + 0x1C) + 0xC));
        fpop();
        m32(S + 0x1C) = 0x3FC8F5C3;                         /* 1.57 */
        gcall(m32(m32(self) + 0x5C), 4, {S + 0x14}, regs().set(ECX, self));
        m8(self + 0xD90) = 1;
    }
    if (m8(self + 0x26D)) {
        uint32_t hive = m32(self + 0xD80);
        if (hive) {
            gcall_at(0x0001EA2B, 0x000D7360, 0, {}, regs().set(EAX, hive).set(EDX, 0));
            hive = m32(self + 0xD80);
            double t = (double)mf(hive + 0x4C) * mf(0x00251F50);
            m32(hive + 0x60) = 1;
            m32(hive + 0x5C) = 0;
            mf(hive + 0x4C) = (float)t;
            m32(self + 0xD80) = 0;
        }
        return gcall(GStructure_Process, 0, {}, regs().set(ECX, self).set(EDI, self));
    }
    uint32_t hive = m32(self + 0xD80);
    m32(hive + 0x3C) = m32(self + 0x40);
    m32(hive + 0x40) = m32(self + 0x44);
    m32(hive + 0x44) = m32(self + 0x48);
    float g = mf(self + 0xD98);
    if (g >= mf(0x00251EF8)) {
        if (g > mf(0x00251F98)) {
            m32(self + 0xD98) = 0xBF800000;
            gcall(CRender_Attach, 8, {m32(m32(0x00306A50)), 0}, regs().set(ESI, self + 0x70));
        } else {
            float v = (float)(((double)mf(0x002F689C) - mf(self + 0xD60)) * mf(self + 0xD9C) + mf(self + 0xD98));
            mf(self + 0xD98) = v;
            mf(self + 0xA8) = v;
        }
    }
    return gcall(GStructure_Process, 0, {}, regs().set(ECX, self).set(EDI, self));
}

/* ---- round 9: the GHive ctor and the hive patterns ----
 * A HivePattern (0x24, pool 0x2CC2E4): +0 references, +4 radius (tiles),
 * +8 size (2 * half + 1), +0xC half, +0x10 size * size, +0x14 power count,
 * +0x18 five variants of {moves, grid}, +0x1C variant count (5), +0x20 the
 * variant being built. moves: (x, y) shorts in plot order; grid: per tile
 * the step that plots it, -2 outside the radius. Patterns are shared by
 * radius in the list 0x2F6A5C (count 0x2F6A60). */

enum : uint32_t {
    AquireHivePattern     = 0x000615F0,
    ConstructHiveVariant  = 0x00061180,  /* ecx: variant; (pattern) */
    FindActiveVariantMoves = 0x00061060, /* eax: pattern, ecx: y, esi: x */
    g_HiveFrontier        = 0x00288890,  /* (x, y) shorts found by FindActiveVariantMoves */
    g_HiveFrontierCount   = 0x002F6A64,  /* short */
    g_HivePatterns        = 0x002F6A5C,
    g_HivePatternCount    = 0x002F6A60,
};

static uint32_t PoolAllocOrError(uint32_t size)
{
    uint32_t r = gcall(ZPool_Alloc, 12, {0x002CC2E4, size, 0x10});
    if (!r) {
        gcall(ErrorPrintf, 0, {0x00215BB0});
        r = 0;
    }
    return r;
}

/* The hive random generator (0x288888 sum, 0x28888C counter) inlined:
 * the counter steps by 0x30003 and the sum adds two table words
 * (0x26AFA0) picked by its low bytes. */
static inline uint32_t HiveRandStep(uint32_t b)
{
    return m32(0x0026AFA0 + 4 * ((b >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (b & 0xFF));
}

/* 0x00061060  FindActiveVariantMoves (eax: pattern, ecx: y, esi: x): the
 * unclaimed (-1) neighbours of (x, y) in the variant being built are
 * claimed (-3) and listed in 0x288890 (count 0x2F6A64): left, up, right,
 * down. eax: the count in ax over (y + 1)'s upper half. */
static uint32_t FindActiveVariantMoves_(uint32_t pat, int32_t y, int32_t x)
{
    const uint32_t E = g_esp;
    GuestFrame f(0x10);                                     /* y + 1, ebx, ebp, edi */
    m32(E - 4) = (uint32_t)(y + 1);
    uint16_t n = 0;
    m16(g_HiveFrontierCount) = 0;
    auto take = [&](int32_t tx, int32_t ty) {
        uint32_t t = m32(m32(pat + 0x20) + 4) + 2 * (m32(pat + 8) * ty + tx);
        if (m16(t) != 0xFFFF)
            return;
        m16(t) = 0xFFFD;
        m16(g_HiveFrontier + 4 * (int16_t)n) = (uint16_t)tx;
        m16(g_HiveFrontier + 4 * (int16_t)n + 2) = (uint16_t)ty;
        m16(g_HiveFrontierCount) = ++n;
    };
    if (x - 1 >= 0) take(x - 1, y);
    if (y - 1 >= 0) take(x, y - 1);
    if (x + 1 < (int32_t)m32(pat + 8)) take(x + 1, y);
    if ((int32_t)m32(E - 4) < (int32_t)m32(pat + 8)) take(x, (int32_t)m32(E - 4));
    return ((uint32_t)(y + 1) & 0xFFFF0000u) | n;
}

/* 0x00061180  HivePattern::ConstructHiveVariant(k) (ecx: k; pattern on the
 * stack): the grid marks the disc of the pattern's radius, then a random
 * flood fill from the centre gives every tile its step and the moves list.
 * Kept as compiled: both "closer to the centre" retries compare the pick
 * with itself, so they never change it. The argument's slot holds the
 * squared distance, then the frontier copy. */
static uint32_t ConstructHiveVariant_(uint32_t k, uint32_t pat)
{
    const uint32_t E = g_esp, A = E + 4;
    GuestFrame f(0x30);                                     /* 0x20 locals, ebx, ebp, esi, edi */
    const uint32_t S = g_esp;
    double r = mf(pat + 4);
    uint32_t pair = m32(pat + 0x18) + 8 * k;
    mf(E - 0xC) = (float)(r * r);
    m32(pat + 0x20) = pair;
    uint32_t eax = PoolAllocOrError(m32(pat + 0x10) << 2);
    m32(m32(pat + 0x20)) = eax;
    eax = PoolAllocOrError(m32(pat + 0x10) << 1);
    m32(m32(pat + 0x20) + 4) = eax;
    for (int32_t j = 0; j < (int32_t)m32(pat + 8); j++)
        for (int32_t i = 0; i < (int32_t)m32(pat + 8); i++) {
            int32_t h = (int32_t)m32(pat + 0xC);
            int32_t d = (j - h) * (j - h) + (i - h) * (i - h);
            uint32_t idx = m32(pat + 8) * j + i;
            m32(A) = (uint32_t)d;
            m16(m32(m32(pat + 0x20) + 4) + 2 * idx) = (double)d > (double)mf(E - 0xC) ? 0xFFFE : 0xFFFF;
        }
    m16(m32(m32(pat + 0x20) + 4) + 2 * ((m32(pat + 8) + 1) * m32(pat + 0xC))) = 0;
    m16(m32(m32(pat + 0x20))) = (uint16_t)m32(pat + 0xC);
    m16(m32(m32(pat + 0x20)) + 2) = (uint16_t)m32(pat + 0xC);
    m32(E - 0xC) = 1;                                       /* the next step */
    if ((int32_t)m32(pat + 8) < 1)
        return 1;
    uint32_t tmp = gcall(ZPool_Alloc, 12, {0x002CC2E4, m32(pat + 0x10) << 2, 0x10});
    if (!tmp)
        gcall(ErrorPrintf, 0, {0x00215BB0});
    m32(A) = tmp;
    gcall(FindActiveVariantMoves, 0, {}, regs().set(EAX, pat).set(ECX, m32(pat + 0xC)).set(ESI, m32(pat + 0xC)));
    eax = m32(g_HiveFrontierCount);
    for (uint32_t b = 0, nb = (uint32_t)(int32_t)(int16_t)eax << 2; b < nb; b++)
        m8(tmp + b) = m8(g_HiveFrontier + b);
    m32(S + 0x10) = eax;                                    /* frontier count (ax) */
    uint32_t edx = eax;
    if ((uint16_t)eax) {
        do {
            eax = m32(S + 0x10);
            uint32_t B = m32(0x0028888C) + 0x30003;
            uint32_t R = m32(0x00288888) + HiveRandStep(B);
            uint32_t n = (uint32_t)(int32_t)(int16_t)eax;
            uint32_t pick = R % n;
            m32(0x0028888C) = B;
            m32(0x00288888) = R;
            B += 0x30003;
            m32(S + 0x20) = n;
            m32(S + 0x14) = (uint32_t)(int32_t)(int16_t)m16(tmp + 4 * pick);
            m32(S + 0x1C) = tmp + 4 * pick + 2;
            m32(S + 0x18) = (uint32_t)(int32_t)(int16_t)m16(tmp + 4 * pick + 2);
            R += HiveRandStep(B);
            if (R & 3) {
                B += 0x30003;
                m32(0x0028888C) = B;
                R += HiveRandStep(B);
                m32(0x00288888) = R;
                int32_t cx = (int16_t)m16(tmp + 4 * pick), cy = (int16_t)m16(m32(S + 0x1C));
                int32_t h = (int32_t)m32(pat + 0xC);
                m32(S + 0x28) = (uint32_t)cx;
                m32(S + 0x2C) = (uint32_t)cy;
                int32_t d1 = (cy - h) * (cy - h) + (cx - h) * (cx - h);
                m32(S + 0x1C) = m32(S + 0x14) - h;
                int32_t sy = (int32_t)m32(S + 0x18) - h, sx = (int32_t)m32(S + 0x1C);
                if (d1 < sy * sy + sx * sx) {
                    pick = R % m32(S + 0x20);
                    m32(S + 0x14) = m32(S + 0x28);
                    m32(S + 0x18) = m32(S + 0x2C);
                }
            }
            B += 0x30003;
            m32(0x0028888C) = B;
            R += HiveRandStep(B);
            m32(0x00288888) = R;
            int32_t px = (int32_t)m32(S + 0x14), py = (int32_t)m32(S + 0x18);
            if (R & 1) {
                B += 0x30003;
                m32(0x0028888C) = B;
                R += HiveRandStep(B);
                m32(0x00288888) = R;
                int32_t h = (int32_t)m32(pat + 0xC);
                int32_t cx = (int16_t)m16(tmp + 4 * pick), cy = (int16_t)m16(tmp + 4 * pick + 2);
                m32(S + 0x2C) = (uint32_t)cx;
                m32(S + 0x28) = (uint32_t)cy;
                m32(S + 0x1C) = (uint32_t)(cx - h);
                int32_t d1 = (cy - h) * (cy - h) + (cx - h) * (cx - h);
                int32_t sy = (int32_t)m32(S + 0x18) - h, sx = (int32_t)m32(S + 0x14) - h;
                m32(S + 0x1C) = (uint32_t)sx;
                if (d1 < sy * sy + sx * sx) {
                    pick = R % m32(S + 0x20);
                    px = (int32_t)m32(S + 0x2C);
                    py = (int32_t)m32(S + 0x28);
                }
            }
            m32(S + 0x10) = m32(S + 0x10) - 1;
            uint32_t step = m32(S + 0x24);
            m16(m32(m32(pat + 0x20) + 4) + 2 * (m32(pat + 8) * py + px)) = (uint16_t)step;
            m16(m32(m32(pat + 0x20)) + 4 * step) = (uint16_t)px;
            m16(m32(m32(pat + 0x20)) + 4 * step + 2) = (uint16_t)py;
            m32(S + 0x24) = step + 1;
            gcall(FindActiveVariantMoves, 0, {}, regs().set(EAX, pat).set(ECX, (uint32_t)py).set(ESI, (uint32_t)px));
            int16_t na = (int16_t)m16(g_HiveFrontierCount);
            edx = m32(S + 0x10);
            if (na <= 0) {
                /* the pick leaves the frontier: the entries after it move down */
                int32_t e2 = (int32_t)(int16_t)edx * 2, p2 = (int32_t)pick * 2;
                if (p2 < e2) {
                    uint32_t it = ((uint32_t)(e2 - p2 - 1) >> 1) + 1;
                    uint32_t c = tmp + 2 * p2 + 6;
                    do {
                        m16(c - 6) = m16(c - 2);
                        m16(c - 4) = m16(c);
                        c += 4;
                    } while (--it);
                }
            } else {
                /* the last new neighbour takes the pick's place, the others are appended */
                na--;
                edx++;
                m16(tmp + 4 * pick) = m16(g_HiveFrontier + 4 * na);
                m16(g_HiveFrontierCount) = (uint16_t)na;
                m32(S + 0x10) = edx;
                m16(tmp + 4 * pick + 2) = m16(g_HiveFrontier + 4 * na + 2);
                if (na) {
                    uint32_t dst = tmp + 4 * (int32_t)(int16_t)edx;
                    for (uint32_t b = 0; b < 4u * (uint32_t)na; b++)
                        m8(dst + b) = m8(g_HiveFrontier + b);
                    edx += m32(g_HiveFrontierCount);
                    m32(S + 0x10) = edx;
                }
            }
        } while ((uint16_t)edx);
        tmp = m32(A);
    }
    if (!tmp)
        return eax;
    uint32_t pool;
    return ZArrayRelease(tmp, pool);
}

/* 0x000615F0  AquireHivePattern(radius): the shared pattern for this
 * radius (scaled by 0x251FD4) with one more reference, or a new one with
 * its five variants built. Returns its index in the pattern list. */
static uint32_t AquireHivePattern_(uint32_t argslot)
{
    const uint32_t E = g_esp;
    GuestFrame f(8);                                        /* the scaled radius, esi */
    mf(E - 4) = (float)((double)mf(argslot) * mf(0x00251FD4));
    int32_t cnt = (int32_t)m32(g_HivePatternCount);
    const uint32_t list = m32(g_HivePatterns);
    for (int32_t i = 0; i < cnt; i++) {
        uint32_t p = m32(list + 4 * i);
        if ((double)mf(p + 4) == (double)mf(E - 4)) {
            m32(p) += 1;
            return (uint32_t)i;
        }
    }
    GuestFrame g(8);                                        /* ebx, edi */
    const uint32_t index = (uint32_t)cnt;
    uint32_t nl = PoolAllocOrError((uint32_t)cnt * 4 + 4);
    int32_t n = (int32_t)m32(g_HivePatternCount);
    uint32_t old = m32(g_HivePatterns);
    for (int32_t i = 0; i < n; i++) {
        m32(nl + 4 * i) = m32(old + 4 * i);
        m32(old + 4 * i) = 0;
    }
    if (old) {
        uint32_t pool;
        ZArrayRelease(old, pool);
    }
    m32(g_HivePatterns) = nl;
    uint32_t pat = PoolAllocOrError(0x24);
    uint32_t rb = m32(E - 4);
    n = (int32_t)m32(g_HivePatternCount);
    m32(nl + 4 * n) = pat;
    m32(g_HivePatternCount) = (uint32_t)(n + 1);
    mf(E - 4) = Bias(mf(E - 4));
    double rr = (double)mf(argslot) * mf(argslot);
    uint32_t half = m32(E - 4) + 0xB4C00000u;
    m32(pat + 0xC) = half;
    uint32_t size = half + half + 1;
    m32(pat + 8) = size;
    m32(pat + 4) = rb;
    m32(pat) = 1;
    mf(E - 4) = (float)((rr * mf(0x00251FA4) - mf(0x00251F4C)) + mf(0x00206DAC));
    m32(pat + 0x10) = size * size;
    m32(pat + 0x14) = m32(E - 4) + 0xB4C00000u;
    m32(pat + 0x1C) = 5;
    m32(pat + 0x18) = PoolAllocOrError(0x28);
    for (uint32_t k = 0; k < 5; k++)
        gcall(ConstructHiveVariant, 4, {pat}, regs().set(ECX, k));
    return index;
}

/* 0x00061A40  GHive::GHive (ebx: this): outside the class-table build the
 * hive joins the hive list, makes the shaper if there is none, takes its
 * pattern (a random variant unless set), recomputes the hive tile id
 * ranges (0x2888B8, widths 0x26B718; range 0x26B710..0x26B714) from the
 * tile set, and plots its saved progress again (an Inverted one starts
 * cleared, PowerIdx -1). Returns this. */
static uint32_t GHive_Construct(uint32_t self)
{
    GuestFrame f(0xC);                                      /* ebp, esi, edi */
    ConstructGObjectBase(self);
    m32(self) = 0x00241E44;
    if (g_ClassTableBuild())
        return self;
    uint32_t head = m32(g_pHiveRoot);
    m32(self + 0x68) = head;
    m32(self + 0x64) = 0;
    m32(g_pHiveRoot) = self;
    if (head)
        m32(head + 0x64) = self;
    double rate = (double)mf(self + 0x38) / mf(self + 0x34);
    m32(self + 0x48) = m32(0x002F689C);
    mf(self + 0x4C) = (float)rate;
    if (!m32(g_pHiveShaper)) {
        uint32_t e = gcall(GObject_RegisterDefaultData, 0, {}, regs().set(EDI, m32(0x0030633C)).set(ESI, 0));
        if (e)
            gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0));
    }
    uint32_t i = gcall(AquireHivePattern, 4, {m32(self + 0x34)});
    uint32_t list = m32(g_HivePatterns);
    m32(self + 0x50) = m32(list + 4 * i);
    if (!m32(self + 0x54)) {
        int32_t r = (int32_t)gcall(CRT_rand, 0, {}, regs().set(ECX, list));
        m32(self + 0x54) = (uint32_t)(r % (int32_t)m32(m32(self + 0x50) + 0x1C) + 1);
    }
    for (uint32_t o = 0; o < 0x44; o += 4) {
        uint32_t key = m32(0x003062F8 + o), v = 0;
        if (uint32_t set = m32(0x002CC2A0)) {
            uint32_t e = m32(m32(m32(set) + 0x98) + 4 * (key & 0xF));
            for (; e && m32(e); e += 8)
                if (m32(e) == key) {
                    v = m32(e + 4) + 1;
                    break;
                }
        }
        m32(0x002888B8 + o) = v;
    }
    int32_t lo = (int32_t)m32(0x002888B8), hi = lo + (int32_t)m32(0x0026B718);
    m32(0x0026B710) = (uint32_t)lo;
    m32(0x0026B714) = (uint32_t)hi;
    for (uint32_t o = 4; o < 0x44; o += 4) {
        int32_t s = (int32_t)m32(0x002888B8 + o), w = (int32_t)m32(0x0026B718 + o);
        if (s < lo)
            lo = s;
        if (s + w > hi)
            hi = s + w;
    }
    m32(0x0026B714) = (uint32_t)hi;
    m32(0x0026B710) = (uint32_t)lo;
    if (m32(self + 0x60)) {
        m32(self + 0x5C) = 0xFFFFFFFF;
        return self;
    }
    int32_t n = (int32_t)m32(self + 0x58);
    if (n > 0) {
        m32(self + 0x58) = 0;
        m32(self + 0x5C) = 0;
        do
            gcall(GHive_PlotNext, 4, {self});
        while (--n);
    }
    return self;
}

/* 0x00062870  GHive::Find2x2(this, x, y, loc): reads the 5x5 tiles around
 * (x, y) (row-major, centre 12); when the centre and its four neighbours
 * are hive and the centre is not yet part of a 2x2 piece, each of the four
 * 2x2 blocks containing the centre (up-left, up-right, down-left,
 * down-right) qualifies if its ring is hive and its other three tiles are
 * not 2x2 pieces; one qualifying block, picked at random, gets a random
 * 2x2 piece (four ids from 0x2888F8). eax as each exit leaves it. */
static uint32_t GHive_Find2x2_(uint32_t x, uint32_t y, uint32_t loc)
{
    GuestFrame f(0x1B0);                                    /* 0x1A4 locals, ebx, esi, edi */
    const uint32_t S = g_esp;
    const uint32_t C = S + 0xC;                             /* the four block flags */
    for (uint32_t o : {0x20u, 0x22u, 0x28u, 0x30u, 0x38u, 0x40u})
        m16(S + o) = 0xFFFE;
    for (uint32_t o : {0x24u, 0x2Cu, 0x34u, 0x3Cu, 0x44u})
        m32(S + o) = 5;                                     /* offsets: rows -2..2, five tiles from column -2 */
    m16(S + 0x2A) = 0xFFFF;
    m16(S + 0x32) = 0;
    m16(S + 0x3A) = 1;
    m16(S + 0x42) = 2;
    m16(S + 0x48) = 0;
    m16(S + 0x4A) = 0;
    m32(S + 0x4C) = 0;
    gcall(ReadTileData, 16, {x, y, S + 0x20, 0x20},
          regs().set(EAX, S + 0x84).set(EDI, m32(loc) + 0xC).set(EDX, x).set(ECX, y));
    auto tile = [&](int i) -> uint32_t { return m8(S + 0x84 + 0xC * i + 1); };
    int32_t r = (int32_t)gcall(CRT_rand, 0, {});
    const uint32_t base = m32(0x002888F8);
    uint8_t id = (uint8_t)(((uint32_t)(r % (int32_t)m32(0x0026B758)) & 0xFC) + base);
    m8(S + 0x1D) = id + 1;
    m8(S + 0x1C) = id;
    m8(S + 0x1E) = id + 2;
    m8(S + 0x1F) = id + 3;
    uint32_t eax = tile(12);
    if (!InTileRange(eax))
        return eax;
    GuestFrame g(4);                                        /* ebp */
    if ((int32_t)eax >= (int32_t)base && (int32_t)eax < (int32_t)(m32(0x0026B758) + base))
        return eax;
    for (int i : {7, 11, 13, 17})
        if (!InTileRange(eax = tile(i)))
            return eax;
    m32(S + 0x80) = 0;
    for (int k = 0; k < 4; k++)
        m32(C + 4 * k) = 1;
    auto IR = [&](int i) { eax = gcall(GHive_TileInRange, 0, {}, regs().set(EAX, tile(i))); return (uint8_t)eax != 0; };
    auto OW = [&](int i) { eax = gcall(0x00061A10, 0, {}, regs().set(EAX, tile(i))); return (uint8_t)eax != 0; };
    auto clr = [&](int a, int b) { m32(C + 4 * a) = 0; if (b >= 0) m32(C + 4 * b) = 0; };
    /* each block's outer corner pair is hive */
    if (!(IR(1) && IR(5))) clr(0, -1);
    if (!(IR(3) && IR(9))) clr(1, -1);
    if (!(IR(15) && IR(21))) clr(2, -1);
    if (!(IR(19) && IR(23))) clr(3, -1);
    /* the ring tiles two blocks share */
    if (!IR(2)) clr(0, 1);
    if (!IR(10)) clr(0, 2);
    if (!IR(14)) clr(1, 3);
    if (!IR(22)) clr(2, 3);
    /* the diagonal tiles: hive and not a 2x2 piece */
    if (!IR(6)) { clr(1, 2); clr(0, -1); } else if (!OW(6)) clr(0, -1);
    if (!IR(8)) { clr(0, 3); clr(1, -1); } else if (!OW(8)) clr(1, -1);
    if (!IR(16)) { clr(0, 3); clr(2, -1); } else if (!OW(16)) clr(2, -1);
    if (!IR(18)) { clr(1, 2); clr(3, -1); } else if (!OW(18)) clr(3, -1);
    /* the neighbours are not 2x2 pieces */
    if (!OW(7)) clr(0, 1);
    if (!OW(11)) clr(0, 2);
    if (!OW(13)) clr(1, 3);
    if (!OW(17)) clr(2, 3);
    int32_t n = 0;
    for (int k = 0; k < 4; k++)
        n += m32(C + 4 * k) != 0;
    if (!n)
        return eax;
    int32_t pick = (int32_t)gcall(CRT_rand, 0, {}) % n;
    uint32_t k = 0;
    for (; k < 4; k++)
        if (m32(C + 4 * k)) {
            if (!pick)
                break;
            pick--;
        }
    /* the four blocks' offset lists: rows (-1, 0) or (0, 1), two tiles from column -1 or 0 */
    for (uint32_t o : {0x20u, 0x22u, 0x28u, 0x3Au, 0x50u, 0x58u})
        m16(S + o) = 0xFFFF;
    for (uint32_t o : {0x24u, 0x2Cu, 0x3Cu, 0x44u, 0x54u, 0x5Cu, 0x6Cu, 0x74u})
        m32(S + o) = 2;
    m16(S + 0x5A) = 1;
    m16(S + 0x72) = 1;
    for (uint32_t o : {0x2Au, 0x30u, 0x32u, 0x38u, 0x40u, 0x42u, 0x48u, 0x4Au, 0x52u, 0x60u, 0x62u, 0x68u, 0x6Au, 0x70u, 0x78u, 0x7Au})
        m16(S + o) = 0;
    for (uint32_t o : {0x34u, 0x4Cu, 0x64u, 0x7Cu})
        m32(S + o) = 0;
    return gcall(WriteDecalData, 16, {x, y, S + 0x20 + 0x18 * k, 0},
                 regs().set(EAX, S + 0x1C).set(ESI, m32(loc) + 0xC).set(ECX, x).set(EDX, m32(loc)));
}

/* The name CRC the compiler inlined (table 0x26AFA0, start ~0); the first
 * character is known at compile time. */
static uint32_t NameCrc(uint32_t str, uint8_t first)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint8_t c = first; c; c = m8(++str))
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((c ^ crc) & 0xFF));
    return crc;
}

/* 0x00012420  GTaskMakeHive::Register(player, task): the task's player
 * and data, the player as a GAIPlayer (+0x70), and the positions of this
 * player's objects of the two classes named at 0x2515F8 and 0x2515E8
 * (GObject::Search inlined) added to the site list +0x7C. eax: the last
 * cast's result (0). */
static uint32_t GTaskMakeHive_Register(uint32_t self, uint32_t player, uint32_t task)
{
    GuestFrame f(8);                                        /* ebx, esi */
    m32(self + 0x50) = player;
    m32(self + 0x3C) = task;
    m32(self + 0x54) = m32(task + 0x18);
    m32(self + 0x70) = gcall(RTDynamicCast, 0, {player, 0, 0x00284C88, 0x00285080, 0});
    m32(self + 0x74) = m32(m32(self + 0x50) + 0x4C);
    uint32_t eax = 0;
    for (uint32_t name : {0x002515F8u, 0x002515E8u}) {
        uint32_t crc = NameCrc(name, 0x47);
        uint32_t h = m16(self + 0x18);
        m32(0x00289E08) = m32(0x0027CF60);
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 0;
        if (~h) {
            m32(0x00289E00) = 1;
            m16(0x00289DF8) = (uint16_t)h;
        }
        if (~crc) {
            m32(0x00289E00) |= 2;
            m32(0x00289DFC) = crc;
        }
        for (;;) {
            uint32_t o;
            {
                GuestFrame g(0x10);                         /* the cast's arguments, pushed first */
                m32(g_esp) = 0;
                m32(g_esp + 4) = RTTI_GObject;
                m32(g_esp + 8) = 0x0027E72C;
                m32(g_esp + 0xC) = 0;
                o = gcall(0x000D7A20, 0, {});
            }
            eax = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, 0x0027E72C, 0});
            if (!eax)
                break;
            uint32_t v = gcall(m32(m32(eax) + 0x4C), 0, {}, regs().set(ECX, eax));
            gcall(0x00013F40, 12, {m32(v), m32(v + 4), m32(v + 8)}, regs().set(EBX, self + 0x7C));
        }
    }
    return eax;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00012320(void)
{
    avpe_verify_enter(0x00012320);
    ret(GTaskMakeHive_Construct(reg(ESI)), 0);
    avpe_verify_exit(0x00012320);
}
void sub_000123D0(void)
{
    avpe_verify_enter(0x000123D0);
    ret(GTaskMakeHive_Destruct(reg(ECX)), 4);
    avpe_verify_exit(0x000123D0);
}
void sub_0001E530(void)
{
    avpe_verify_enter(0x0001E530);
    ret(GHiveNode_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x0001E530);
}
void sub_0001E630(void)
{
    avpe_verify_enter(0x0001E630);
    ret(GHiveNode_Destruct(reg(ECX)), 4);
    avpe_verify_exit(0x0001E630);
}
void sub_0001E8E0(void)
{
    avpe_verify_enter(0x0001E8E0);
    ret(GHiveNode_Register_(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x0001E8E0);
}
void sub_0001E8B0(void)
{
    avpe_verify_enter(0x0001E8B0);
    ret(GHiveNode_DoTerminalEffects(reg(ECX)), 0);
    avpe_verify_exit(0x0001E8B0);
}
void sub_00060F50(void)
{
    avpe_verify_enter(0x00060F50);
    ret(GHiveShaper_Construct(reg(EDI)), 0);
    avpe_verify_exit(0x00060F50);
}
void sub_00060FC0(void)
{
    avpe_verify_enter(0x00060FC0);
    ret(GHiveShaper_Destruct(reg(ECX)), 4);
    avpe_verify_exit(0x00060FC0);
}
void sub_000619F0(void)
{
    avpe_verify_enter(0x000619F0);
    ret(TileInRange((int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x000619F0);
}
void sub_00061A10(void)
{
    avpe_verify_enter(0x00061A10);
    ret(TileInRangeOutsideWindow((int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x00061A10);
}
void sub_00061CA0(void)
{
    avpe_verify_enter(0x00061CA0);
    ret(GHive_DoFullPlot_(reg(ESI)), 0);
    avpe_verify_exit(0x00061CA0);
}
void sub_00061CD0(void)
{
    avpe_verify_enter(0x00061CD0);
    ret(GHive_Destruct(reg(EDI)), 0);
    avpe_verify_exit(0x00061CD0);
}
void sub_00063170(void)
{
    avpe_verify_enter(0x00063170);
    ret(FloatToIntBias(g_esp + 4), 4);
    avpe_verify_exit(0x00063170);
}

void sub_00061E60(void)
{
    avpe_verify_enter(0x00061E60);
    ret(GHive_HasPlotted_(reg(ECX), (int32_t)arg(0), (int32_t)arg(1)), 8);
    avpe_verify_exit(0x00061E60);
}
void sub_00061F10(void)
{
    avpe_verify_enter(0x00061F10);
    ret(GHive_Process_(reg(ECX)), 0);
    avpe_verify_exit(0x00061F10);
}
void sub_00061F90(void)
{
    avpe_verify_enter(0x00061F90);
    ret(GHive_PlotNext_(arg(0)), 4);
    avpe_verify_exit(0x00061F90);
}
void sub_000625B0(void)
{
    avpe_verify_enter(0x000625B0);
    ret(GHive_HiveTile_(reg(EAX), reg(EBX), reg(EDI), reg(ESI), arg(0)), 4);
    avpe_verify_exit(0x000625B0);
}
void sub_00062620(void)
{
    avpe_verify_enter(0x00062620);
    ret(GHive_FixUpTiles_(arg(1), arg(2), arg(3)), 16);
    avpe_verify_exit(0x00062620);
}
void sub_00063110(void)
{
    avpe_verify_enter(0x00063110);
    ret(WorldToTile_(reg(EAX), reg(ECX), arg(1), arg(2)), 12);
    avpe_verify_exit(0x00063110);
}
void sub_00061D20(void)
{
    avpe_verify_enter(0x00061D20);
    ret(GHive_IsHived_(reg(EDX)), 0);
    avpe_verify_exit(0x00061D20);
}
void sub_00061790(void)
{
    avpe_verify_enter(0x00061790);
    ret(ReleaseHivePattern_(reg(ESI), reg(EAX)), 0);
    avpe_verify_exit(0x00061790);
}
void sub_0001E660(void)
{
    avpe_verify_enter(0x0001E660);
    ret(GHiveNode_SaveEx(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0001E660);
}
void sub_0001E6D0(void)
{
    avpe_verify_enter(0x0001E6D0);
    ret(GHiveNode_LoadEx(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0001E6D0);
}
void sub_0001E990(void)
{
    avpe_verify_enter(0x0001E990);
    ret(GHiveNode_Process_(reg(ECX)), 0);
    avpe_verify_exit(0x0001E990);
}

void sub_00061060(void)
{
    avpe_verify_enter(0x00061060);
    ret(FindActiveVariantMoves_(reg(EAX), (int32_t)reg(ECX), (int32_t)reg(ESI)), 0);
    avpe_verify_exit(0x00061060);
}
void sub_00061180(void)
{
    avpe_verify_enter(0x00061180);
    ret(ConstructHiveVariant_(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00061180);
}
void sub_000615F0(void)
{
    avpe_verify_enter(0x000615F0);
    ret(AquireHivePattern_(g_esp + 4), 4);
    avpe_verify_exit(0x000615F0);
}
void sub_00061A40(void)
{
    avpe_verify_enter(0x00061A40);
    ret(GHive_Construct(reg(EBX)), 0);
    avpe_verify_exit(0x00061A40);
}

void sub_00062870(void)
{
    avpe_verify_enter(0x00062870);
    ret(GHive_Find2x2_(arg(1), arg(2), arg(3)), 16);
    avpe_verify_exit(0x00062870);
}

void sub_00012420(void)
{
    avpe_verify_enter(0x00012420);
    ret(GTaskMakeHive_Register(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x00012420);
}

} // extern "C"

/* ======================================================================
 * GTaskMakeHive::ProcessTask 0x00012620 (ecx: this; st0 1). Fields:
 * +0x4C round-robin index over the members (+0x58, +0x5C, +0x64 null),
 * +0x50 the player, +0x74 its manager, +0x78 the cost, +0x7C / +0x80 /
 * +0x88 the candidate sites (CVector array), +0x94 / +0x98 the spiral's
 * radius and angle around the player's main unit (+0x48).
 * A free, alive, idle, due member is charged (0x14110), told 0x6C and,
 * unless that is refused, sent to build (0x6007C) at: the first site no
 * hive (manager +0x518 list, radius at +0xD80 +0x34) covers; else beside
 * a unit of class 0x3078E4, then 0x3078C8 (its radius + 3 along x,
 * clipped and grounded) more than 4 from the builder; else the spiral's
 * next point (angle + a random quarter turn, radius + 1.5..5.5 once the
 * angle passes 5.48, the angle kept in 0..2 pi).
 * ====================================================================== */
#include "avpe/GObject.h"
#include <cmath>
namespace {

double MH_ProcessTask(uint32_t self)
{
    GuestFrame f(0x58);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x58 - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    Regs R = regs().set(ESI, self);
    GuestPush s2{g_edi};
    const double one = mf(0x002070BC);
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(EDI, mem);
    m32(E(0x54)) = mem;
    uint32_t u = m32(mem + 4);
    if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u))))
        return one;
    u = m32(mem + 4);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall(0x00033220, 4, {u}, Regs(R).set(EAX, u).set(ECX, (g_ecx & ~0xFFu) | m8(u + 0x26C))))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    gcall(0x00014110, 4, {m32(self + 0x78)}, Regs(R).set(EAX, m32(self + 0x74)).set(ECX, m32(self + 0x78)));
    m32(E(0x3C)) = 0x6C;
    m8(E(0x34)) = 2;
    m32(E(0x38)) = 0;
    if ((uint8_t)gcall(0x00032AA0, 4, {E(0x3C)}, Regs(R).set(EAX, m32(mem + 4)).set(EDX, E(0x3C))))
        return one;
    gcall(0x0005E930, 4, {m32(self + 0x78)}, Regs(R).set(ECX, m32(self + 0x74)).set(EAX, m32(self + 0x78)));
    uint32_t x = 0, y = 0, ebxv = g_ebx;
    bool found = false;
    m32(E(0x50)) = 0;
    if ((int32_t)m32(self + 0x80) > 0) {
        m32(E(0x4C)) = 0;
        for (int32_t j = 0; j < (int32_t)m32(self + 0x80); j++) {
            const uint32_t off = m32(E(0x4C));
            const int32_t sl = (int32_t)m32(self + 0x80) - 1;
            const uint32_t site = (j > sl || (int32_t)off < 0) ? self + 0x88 : m32(self + 0x7C) + off;
            x = m32(site);
            y = m32(site + 4);
            m32(E(0x40)) = m32(site + 8);
            m32(E(0x48)) = x;
            m32(E(0x44)) = y;
            R.set(EBX, x).set(EBP, y);
            ebxv = x;
            g_ebp = y;
            int32_t i = 0;
            const uint32_t pm = m32(self + 0x74);
            for (; i < (int32_t)m32(m32(self + 0x74) + 0x51C); i++) {
                const uint32_t lst = m32(self + 0x74) + 0x518;
                const int32_t hl = (int32_t)m32(m32(self + 0x74) + 0x51C) - 1;
                const uint32_t hv = m32((i > hl || i < 0) ? lst + 0xC : m32(lst) + 4 * i);
                const uint32_t ext = m32(hv + 0xD80);
                m32(E(0x58)) = ext ? m32(ext + 0x34) : 0;
                R.set(EDI, (uint32_t)i);
                const uint32_t p = vcall(hv, 19, 0, {}, Regs(R).set(EDX, m32(hv)).set(ECX, hv));
                const double dx = (double)mf(p) - mf(E(0x48)), dy = (double)mf(p + 4) - mf(E(0x44));
                const double d2 = dy * dy + dx * dx;
                const double rr = (double)mf(E(0x58)) * mf(E(0x58));
                if (rr >= d2)
                    break;                       /* inside a hive (C0 clear) */
            }
            (void)pm;
            if (i == (int32_t)m32(m32(self + 0x74) + 0x51C)) {
                found = true;
                break;
            }
            m32(E(0x50)) = (uint32_t)(j + 1);
            m32(E(0x4C)) = off + 0xC;
        }
    }
    auto beside = [&](uint32_t cls) -> bool {
        auto find = [&](uint32_t from, bool first) {
            GuestPush one{1};                    /* 0x17090's argument, pushed before 0x1A060 */
            const uint32_t id = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(cls)).set(ECX, 0));
            g_esp += 4;
            Regs F2 = Regs(R).set(EAX, m32(self + 0x50)).set(EDI, id).set(EBX, ebxv & ~0xFFu);
            if (!first)
                F2.set(ECX, from);
            return gcall(0x00017090, 4, {1}, F2);
        };
        uint32_t node = find(0, true);
        while (node) {
            R.set(EDI, node);
            const uint32_t nu = m32(node + 4);
            const uint32_t p = vcall(nu, 19, 0, {}, Regs(R).set(EDX, m32(nu)).set(ECX, nu));
            m32(E(0x40)) = m32(p + 8);
            const uint32_t nu2 = m32(node + 4);
            m32(E(0x48)) = m32(p);
            m32(E(0x44)) = m32(p + 4);
            mf(E(0x48)) = (float)(((double)mf(nu2 + 0xD8) + mf(E(0x48))) + mf(0x00251F2C));
            gcall(0x000DBE80, 4, {0x41000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x48)));
            x = m32(E(0x48));
            y = m32(E(0x44));
            R.set(EBX, x).set(EBP, y);
            ebxv = x;
            g_ebp = y;
            const uint32_t world = m32(0x002F6880);
            gcall(0x000DB250, 16, {world, x, y, m32(E(0x40))}, Regs(R).set(EAX, world).set(ECX, g_esp - 12).set(EDX, m32(E(0x40))));
            mf(E(0x40)) = (float)fpop();
            const uint32_t bu = m32(m32(E(0x54)) + 4);
            const double dx = (double)mf(E(0x48)) - mf(bu + 0x40), dy = (double)mf(E(0x44)) - mf(bu + 0x44);
            const double d2 = dy * dy + dx * dx;
            const double lim = mf(0x00252110);
            if (!(d2 < lim) && !(d2 == lim))
                return true;                     /* more than 4 away (or unordered) */
            const uint32_t next = m32(node + 0xC);
            if (!next)
                return false;
            node = find(next, false);
        }
        return false;
    };
    if (!found)
        found = beside(0x003078E4) || beside(0x003078C8);
    if (!found) {
        const uint32_t main = m32(m32(self + 0x50) + 0x48);
        if (!main)
            return one;
        const uint32_t mu = m32(main + 4);
        const uint32_t p = vcall(mu, 19, 0, {}, Regs(R).set(EAX, m32(mu)));
        const double a = mf(self + 0x98), r = mf(self + 0x94);
        m32(E(0x48)) = m32(p);
        m32(E(0x44)) = m32(p + 4);
        m32(E(0x40)) = m32(p + 8);
        mf(E(0x48)) = (float)(x87_fsin(a) * r + mf(E(0x48)));
        mf(E(0x44)) = (float)((double)mf(E(0x44)) - x87_fcos(a) * r);
        gcall(0x000DBE80, 4, {0x41000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x48)));
        x = m32(E(0x48));
        y = m32(E(0x44));
        R.set(EBX, x).set(EBP, y);
        g_ebp = y;
        const uint32_t world = m32(0x002F6880);
        gcall(0x000DB250, 16, {world, x, y, m32(E(0x40))}, Regs(R).set(EAX, world).set(ECX, g_esp - 12).set(EDX, m32(E(0x40))));
        mf(E(0x40)) = (float)fpop();
        m32(E(0x50)) = m32(0x002070D0);
        int32_t rnd = (int32_t)gcall(0x001475B7, 0, {}, Regs(R).set(ECX, m32(0x002070D0)));
        m32(E(0x4C)) = (uint32_t)rnd;
        const double na = ((double)rnd * mf(0x00251F64)) * mf(E(0x50)) + mf(self + 0x98);
        mf(self + 0x98) = (float)na;
        if (na >= mf(0x002521B4)) {
            rnd = (int32_t)gcall(0x001475B7, 0, {}, R);
            m32(E(0x4C)) = (uint32_t)rnd;
            mf(self + 0x94) = (float)(((((double)rnd * mf(0x00251F64)) * mf(0x00251F98)) + mf(self + 0x94)) + mf(0x00251FD4));
        }
        fpush(mf(self + 0x98));
        fpush(mf(0x002070CC));
        gcall(0x00151FB2, 0, {}, R);
        double m = fpop();
        if (m < mf(0x00251EF8))
            m += mf(0x002070CC);
        mf(self + 0x98) = (float)m;
    }
    m32(E(0x2C)) = 0;
    m32(E(0x24)) = 0;
    m32(E(0x14)) = 0;
    m32(E(0x10)) = 0;
    m32(E(0x8)) = 0;
    m8(E(0xC)) = 0;
    m8(E(0x4)) = 0;
    m32(E(0x30)) = 0x6007C;
    m8(E(0x28)) = 5;
    m32(E(0x20)) = x;
    m32(E(0x1C)) = y;
    m32(E(0x18)) = m32(E(0x40));
    gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, m32(m32(E(0x54)) + 4)).set(ECX, m32(E(0x54))).set(EDX, m32(E(0x40))));
    return one;
}

} // namespace

extern "C" {
void sub_00012620(void) { avpe_verify_enter(0x00012620); double d = MH_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x00012620); }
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
/* 0x00062290  ClearTile__5GHiveFP13LocationEntryii
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00062290(void)
{
    avpe_verify_enter(0x00062290);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xA0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xB8);
    eax = eax | 0xFFFFFFFFu;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xB8);
    PUSH32(esp, edi);
    ecx = 3;
    MEM16(esp + 0x24) = LO16(eax);
    MEM16(esp + 0x26) = LO16(eax);
    MEM32(esp + 0x28) = ecx;
    MEM16(esp + 0x2C) = LO16(eax);
    MEM32(esp + 0x30) = ecx;
    MEM16(esp + 0x34) = LO16(eax);
    MEM32(esp + 0x38) = ecx;
    eax = 0; /* xor self */
    MEM8(esp + 0x44) = LO8(ebx);
    MEM8(esp + 0x45) = LO8(ebx);
    MEM16(esp + 0x46) = LO16(ebx);
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x4C) = ebx;
    MEM8(esp + 0x50) = LO8(ebx);
    MEM8(esp + 0x51) = LO8(ebx);
    MEM16(esp + 0x52) = LO16(ebx);
    MEM32(esp + 0x54) = ebx;
    ecx = 0x16;
    edi = esp + 0x58;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = MEM32(esp + 0xB8);
    edi = MEM32(ecx);
    PUSH32(esp, 0x20);
    eax = esp + 0x28;
    PUSH32(esp, eax);
    edx = 1;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    edi = edi + 0xC;
    eax = esp + 0x54;
    MEM16(esp + 0x3E) = LO16(ebx);
    MEM16(esp + 0x46) = LO16(edx);
    MEM16(esp + 0x4C) = LO16(ebx);
    MEM16(esp + 0x4E) = LO16(ebx);
    MEM32(esp + 0x50) = ebx;
    MEM16(esp + 0x24) = LO16(ebx);
    MEM16(esp + 0x26) = LO16(ebx);
    MEM32(esp + 0x28) = edx;
    MEM16(esp + 0x2C) = LO16(ebx);
    MEM16(esp + 0x2E) = LO16(ebx);
    MEM32(esp + 0x30) = ebx;
    PUSH32(esp, 0x0006235Cu); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    eax = ZX8(MEM8(esp + 0x51));
    ecx = MEM32(0x2888F8);
    if ((int32_t)eax < (int32_t)ecx) goto loc_0006239C; /* jl: less (signed <) */

    edx = MEM32(0x26B758);
    edx = edx + ecx;
    if ((int32_t)eax >= (int32_t)edx) goto loc_0006239C; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0xB4);
    ecx = ebp + -1;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC0);
    PUSH32(esp, 0x0006238Fu); RECOMP_ABI_CALL(0x00062560u, lfn(0x00062560u)); /* call 0x00062560 */

    ecx = MEM32(0x2888F8);
    esi = MEM32(esp + 0xBC);

loc_0006239C: ;
    eax = ZX8(MEM8(esp + 0x69));
    if ((int32_t)eax < (int32_t)ecx) goto loc_000623D4; /* jl: less (signed <) */

    edx = MEM32(0x26B758);
    edx = edx + ecx;
    if ((int32_t)eax >= (int32_t)edx) goto loc_000623D4; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0xB4);
    esi--;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC0);
    PUSH32(esp, 0x000623C7u); RECOMP_ABI_CALL(0x00062560u, lfn(0x00062560u)); /* call 0x00062560 */

    ecx = MEM32(0x2888F8);
    esi = MEM32(esp + 0xBC);

loc_000623D4: ;
    eax = ZX8(MEM8(esp + 0x75));
    if ((int32_t)eax < (int32_t)ecx) goto loc_0006240B; /* jl: less (signed <) */

    edx = MEM32(0x26B758);
    edx = edx + ecx;
    if ((int32_t)eax >= (int32_t)edx) goto loc_0006240B; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0xB4);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC0);
    PUSH32(esp, 0x000623FEu); RECOMP_ABI_CALL(0x00062560u, lfn(0x00062560u)); /* call 0x00062560 */

    ecx = MEM32(0x2888F8);
    esi = MEM32(esp + 0xBC);

loc_0006240B: ;
    eax = ZX8(MEM8(esp + 0x81));
    if ((int32_t)eax < (int32_t)ecx) goto loc_00062446; /* jl: less (signed <) */

    edx = MEM32(0x26B758);
    edx = edx + ecx;
    if ((int32_t)eax >= (int32_t)edx) goto loc_00062446; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0xB4);
    esi++;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC0);
    PUSH32(esp, 0x00062439u); RECOMP_ABI_CALL(0x00062560u, lfn(0x00062560u)); /* call 0x00062560 */

    ecx = MEM32(0x2888F8);
    esi = MEM32(esp + 0xBC);

loc_00062446: ;
    eax = ZX8(MEM8(esp + 0x99));
    if ((int32_t)eax < (int32_t)ecx) goto loc_0006247D; /* jl: less (signed <) */

    edx = MEM32(0x26B758);
    edx = edx + ecx;
    if ((int32_t)eax >= (int32_t)edx) goto loc_0006247D; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0xB4);
    ecx = ebp + 1;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC0);
    PUSH32(esp, 0x00062476u); RECOMP_ABI_CALL(0x00062560u, lfn(0x00062560u)); /* call 0x00062560 */

    esi = MEM32(esp + 0xBC);

loc_0006247D: ;
    eax = MEM32(esp + 0xB8);
    PUSH32(esp, ebx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    esi = esi + 0xC;
    eax = esp + 0x23;
    MEM8(esp + 0x23) = LO8(ebx);
    PUSH32(esp, 0x0006249Eu); RECOMP_ABI_CALL(0x00125EE0u, lfn(0x00125EE0u)); /* call 0x00125EE0 */

    ebx = MEM32(esp + 0xB8);
    edi = MEM32(ebx);
    esi = MEM32(esp + 0xBC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x20);
    ecx = esp + 0x28;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    edi = edi + 0xC;
    eax = esp + 0x54;
    PUSH32(esp, 0x000624C3u); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    eax = ZX8(MEM8(esp + 0x51));
    edi = MEM32(esp + 0xB4);
    if ((int32_t)eax < (int32_t)MEM32(0x26B710)) goto loc_000624EB; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(0x26B714)) goto loc_000624EB; /* jg: greater (signed >) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    edx = ebp + -1;
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000624EBu); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

loc_000624EB: ;
    eax = ZX8(MEM8(esp + 0x69));
    if ((int32_t)eax < (int32_t)MEM32(0x26B710)) goto loc_0006250C; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(0x26B714)) goto loc_0006250C; /* jg: greater (signed >) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    eax = esi + -1;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0006250Cu); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

loc_0006250C: ;
    eax = ZX8(MEM8(esp + 0x81));
    if ((int32_t)eax < (int32_t)MEM32(0x26B710)) goto loc_00062530; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(0x26B714)) goto loc_00062530; /* jg: greater (signed >) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ecx = esi + 1;
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00062530u); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

loc_00062530: ;
    eax = ZX8(MEM8(esp + 0x99));
    if ((int32_t)eax < (int32_t)MEM32(0x26B710)) goto loc_00062552; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(0x26B714)) goto loc_00062552; /* jg: greater (signed >) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ebp++;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00062552u); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

loc_00062552: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xA0;
    esp += 20; { avpe_verify_exit(0x00062290); return; } /* ret 16 */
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
/* 0x00062560  Clear2x2__5GHiveFiiiP13LocationEntry
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00062560(void)
{
    avpe_verify_enter(0x00062560);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    eax = eax - MEM32(0x2888F8);
    eax = eax & 3;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00062577; /* je: equal / zero */

    MEM32(esp + 0xC) = MEM32(esp + 0xC) - 1;

loc_00062577: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0006257C; /* je: equal / zero */

    ebp--;

loc_0006257C: ;
    ebx = MEM32(esp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00062589u); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    ebx++;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00062593u); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

    eax = MEM32(esp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebp++;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000625A1u); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000625AAu); RECOMP_ICALL_SAFE(0x00062620u, _icall_esp); /* FixUpTiles__5GHiveFiiP13LocationEntry */ /* manual call 0x00062620 */
    }

    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00062560); return; } /* ret 8 */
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
/* 0x000B09A0  Process__23GDroppedHiveNodeTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B09A0(void)
{
    avpe_verify_enter(0x000B09A0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B09A8u); RECOMP_ICALL_SAFE(0x000A0310u, _icall_esp); /* Process__8GTriggerFv */ /* manual call 0x000A0310 */
    }

    SET_LO8(eax, MEM8(esi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B0A2A; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B0A2A; /* je: equal / zero */

    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B09C3u); RECOMP_ICALL_SAFE(0x000A01D0u, _icall_esp); /* AreParentsActive__8GTriggerFv */ /* manual call 0x000A01D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B09E5; /* je: equal / zero */

    fp_push(MEMF(esi + 0x24C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000B09E5; /* jp: parity */

    eax = MEM32(0x2F689C);
    MEM32(esi + 0x24C) = eax;

loc_000B09E5: ;
    fp_push(MEMF(esi + 0x24C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000B0A23; /* jne: not equal / not zero */

    ecx = MEM32(0x2F68E8);
    fp_push(MEMF(ecx + 0x300)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x24C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x24c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000B0A23; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    MEM8(esi + 0x170) = LO8(eax);
    MEM8(esi + 0x1B1) = LO8(eax);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000B09A0); return; } /* ret */

loc_000B0A23: ;
    MEM8(esi + 0x170) = 0;

loc_000B0A2A: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000B09A0); return; } /* ret */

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
/* 0x00063190  sub_00063190
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00063190(void)
{
    avpe_verify_enter(0x00063190);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0xD4;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000631A8u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ebx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    esi = 0x241DE0; /* "TitleFont" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000631BAu); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    ecx = MEM32(esp + 0xC);
    MEM32(esp + 0x64) = 0x432A0000;
    MEM32(esp + 0x68) = 0x430C0000;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    esi = esp + 0x78;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000631DBu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x241D90);
    edi = esp + 0x74;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000631E9u); RECOMP_ICALL_SAFE(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    edx = MEM32(0x2FFDEC);
    eax = esp + 0x68;
    MEM32(esp + 0x7C) = eax;
    MEM32(esp + 0x80) = ebx;
    MEM32(esp + 0x8C) = ebx;
    MEM32(esp + 0x84) = ebx;
    MEM16(esp + 0xA4) = 7;
    ecx = MEM32(edx + 0x7C);
    esp = esp + 4;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(7);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, 7 (32-bit) */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x1C) = 0x3F800000;
    if ((int32_t)ecx <= 7) goto loc_0006326A; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_00063267; /* je: equal / zero */

    esi = MEM32(eax + 0x30);
    eax = eax + 0x20;
    MEM32(esp + 0x4C) = esi;
    esi = MEM32(eax);
    MEM32(esp + 0x30) = esi;
    esi = MEM32(eax + 4);
    MEM32(esp + 0x34) = esi;
    esi = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x3C) = eax;

loc_00063267: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(7);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, 7 (32-bit) */

loc_0006326A: ;
    esi = MEM32(esp + 0x18);
    edi = MEM32(esp + 0x14);
    if (CMP_LE(_fas, _fbs)) goto loc_0006329A; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006329A; /* je: equal / zero */

    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0x30) = ebx;
    eax = eax + 0x20;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x1C);
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0xC) = ecx;

loc_0006329A: ;
    ecx = MEM32(edx + 0x7C);
    MEM32(esp + 0x1C) = 0;
    if ((int32_t)ecx <= 7) goto loc_000632DA; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_000632DA; /* je: equal / zero */

    ebx = MEM32(eax + 0x50);
    MEM32(esp + 0x2C) = ebx;
    eax = eax + 0x40;
    ebx = MEM32(eax);
    MEM32(esp + 0x50) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(esp + 0x54) = ebx;
    ebx = MEM32(eax + 8);
    MEM32(esp + 0x58) = ebx;
    ebx = MEM32(eax + 0xC);
    goto loc_000632DE;

loc_000632DA: ;
    ebx = MEM32(esp + 0x5C);

loc_000632DE: ;
    if ((int32_t)ecx <= 7) goto loc_0006330D; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006330D; /* je: equal / zero */

    edx = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x1C);
    MEM32(eax + 0x50) = 0;
    eax = eax + 0x40;
    MEM32(eax) = edx;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0xC) = ecx;

loc_0006330D: ;
    MEM32(esp + 0xC) = 4;
    esi = 1;

loc_00063320: ;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esp + 0x74;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00063330u); RECOMP_ICALL_SAFE(0x000DAF90u, _icall_esp); /* manual call 0x000DAF90 */
    }

    eax = MEM32(0x2F6880);
    edx = MEM32(0x2FFDEC);
    PUSH32(esp, edx);
    MEM32(eax + 0x58) = esi;
    MEM8(eax + 0x34) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00063348u); RECOMP_ABI_CALL(0x0012DF90u, lfn(0x0012DF90u)); /* call 0x0012DF90 */

    ecx = MEM32(0x2FFDEC);
    eax = MEM32(ecx + 0x7C);
    edx = 7;
    if ((int32_t)eax <= (int32_t)edx) goto loc_000633BF; /* jle: less or equal (signed <=) */

    eax = MEM32(ecx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006338C; /* je: equal / zero */

    edi = MEM32(esp + 0x4C);
    MEM32(eax + 0x30) = edi;
    edi = MEM32(esp + 0x30);
    eax = eax + 0x20;
    MEM32(eax) = edi;
    edi = MEM32(esp + 0x34);
    MEM32(eax + 4) = edi;
    edi = MEM32(esp + 0x38);
    MEM32(eax + 8) = edi;
    edi = MEM32(esp + 0x3C);
    MEM32(eax + 0xC) = edi;

loc_0006338C: ;
    if ((int32_t)MEM32(ecx + 0x7C) <= (int32_t)edx) goto loc_000633BF; /* jle: less or equal (signed <=) */

    eax = MEM32(ecx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_000633BF; /* je: equal / zero */

    ecx = MEM32(esp + 0x2C);
    edx = MEM32(esp + 0x50);
    MEM32(eax + 0x50) = ecx;
    ecx = MEM32(esp + 0x54);
    eax = eax + 0x40;
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x58);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ebx;

loc_000633BF: ;
    MEM32(esp + 0xC) = MEM32(esp + 0xC) - 1;
    if ((((uint32_t)(MEM32(esp + 0xC))) != 0)) goto loc_00063320; /* jne: not equal / not zero */

loc_000633D0: ;
    avpe_verify_spin(0x000633D0);                       /* the spin it never leaves: a verification ends here */
    goto loc_000633D0;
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

/* 0x000122A0  GTaskMakeHive::Create (generated: tools/classgen.py) */
void sub_000122A0(void)
{
    avpe_verify_enter(0x000122A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x9C, classgen::CallConstructor{0x00012320, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000122A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000122A0);
}

/* 0x000122F0  GTaskMakeHive::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000122F0(void)
{
    avpe_verify_enter(0x000122F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307988, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000122F0);
}

/* 0x0001E4C0  GHiveNode::Create (generated: tools/classgen.py) */
void sub_0001E4C0(void)
{
    avpe_verify_enter(0x0001E4C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDA0, classgen::CallConstructor{0x0001E530, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0001E4C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0001E4C0);
}

/* 0x0001E510  GHiveNode::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001E510(void)
{
    avpe_verify_enter(0x0001E510);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A4C}, 0x00097410, true), 4);
    avpe_verify_exit(0x0001E510);
}

/* 0x0001E720  GHiveNode::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0001E720[] = {
    {AVPE_STR(0x0024F9E4, "UseHandle"), 8, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F9D8, "pHiveData"), 4, 1, 0xD8C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F9C4, "HiveNodeGrowRate"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F9B8, "FullPlot"), 4, 1, 0xD94, AVPE_STR(0x00216384, "int")},
};
void sub_0001E720(void)
{
    avpe_verify_enter(0x0001E720);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0001E72E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0001E720);
    ret(n, 4);
    avpe_verify_exit(0x0001E720);
}

/* 0x0001EB00  GHiveNodeAI::Create (generated: tools/classgen.py) */
void sub_0001EB00(void)
{
    avpe_verify_enter(0x0001EB00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x84, classgen::BaseThenVtable{0x0007E210, AVPE_REGS2(EAX, ECX), 0x0024E194});
    avpe_probe_note_va(0x0001EB00, r);
    ret(r, 12);
    avpe_verify_exit(0x0001EB00);
}

/* 0x0001EB50  GHiveNodeAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001EB50(void)
{
    avpe_verify_enter(0x0001EB50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A54, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0001EB50);
}

/* 0x00060EE0  GHiveShaper::Create (generated: tools/classgen.py) */
void sub_00060EE0(void)
{
    avpe_verify_enter(0x00060EE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x38, classgen::CallConstructor{0x00060F50, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x00060EE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00060EE0);
}

/* 0x00060F30  GHiveShaper::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00060F30(void)
{
    avpe_verify_enter(0x00060F30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030633C}, 0x00014250), 4);
    avpe_verify_exit(0x00060F30);
}

/* 0x00060FF0  GHiveShaper::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00060FF0[] = {
    {AVPE_STR(0x00241EFC, "HiveSeed"), 4, 1, 0x34, AVPE_STR(0x00216384, "int")},
};
void sub_00060FF0(void)
{
    avpe_verify_enter(0x00060FF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00060FFD, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00060FF0);
    ret(n, 4);
    avpe_verify_exit(0x00060FF0);
}

/* 0x00061980  GHive::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00061980(void)
{
    avpe_verify_enter(0x00061980);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, [](uint32_t mem) -> uint32_t {
        uint32_t r619A4 = 0;
        { GuestFrame pushed(4); r619A4 = gcall_at(0x000619A9, 0x00061A40, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r619A4;
    });
    avpe_probe_note_va(0x00061980, r);
    ret(r, 12);
    avpe_verify_exit(0x00061980);
}

/* 0x000619D0  GHive::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000619D0(void)
{
    avpe_verify_enter(0x000619D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306340}, 0x00014250), 4);
    avpe_verify_exit(0x000619D0);
}

/* 0x00061C90  GHive::~GHive(): the same code as its twins in notes/twins.md row S10 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00061C90(void)
{
    avpe_verify_enter(0x00061C90);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00061C98, 0x00061CD0, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* ReleaseHivePattern(HivePattern *) */
    ret(self, 4);
    avpe_verify_exit(0x00061C90);
}

/* 0x00062DA0  GHive::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00062DA0[] = {
    {AVPE_STR(0x00241EE8, "PlotRadius"), 4, 1, 0x34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EDC, "FillTime"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241ED0, "Position.X"), 4, 1, 0x3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EC4, "Position.Y"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EB8, "Position.Z"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EAC, "VariantIdx"), 4, 1, 0x54, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00241EA4, "MoveIdx"), 4, 1, 0x58, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00241E98, "PowerIdx"), 4, 1, 0x5C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00241E8C, "Inverted"), 4, 1, 0x60, AVPE_STR(0x00216384, "int")},
};
void sub_00062DA0(void)
{
    avpe_verify_enter(0x00062DA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00062DAE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00062DA0);
    ret(n, 4);
    avpe_verify_exit(0x00062DA0);
}

/* 0x000B0910  GDroppedHiveNodeTrigger::Create (generated: tools/classgen.py) */
void sub_000B0910(void)
{
    avpe_verify_enter(0x000B0910);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00225A44});
    avpe_probe_note_va(0x000B0910, r);
    ret(r, 12);
    avpe_verify_exit(0x000B0910);
}

/* 0x000B0960  GDroppedHiveNodeTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B0960(void)
{
    avpe_verify_enter(0x000B0960);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056AC, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B0960);
}

/* 0x00155BC0  static initialiser: GTaskMakeHive class id = GObject::AddClassId("GTaskMakeHive", Create, 0x108080EF, ...) */
void sub_00155BC0(void)
{
    avpe_verify_enter(0x00155BC0);
    m32(0x00307988) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251688, "GTaskMakeHive"), 0x000122A0, 0x108080EF, 0x00288614});
    ret_void(0);
    avpe_verify_exit(0x00155BC0);
}

/* 0x0015F540  static initialiser: GHiveNode class id = GObject::AddClassId("GHiveNode", Create, 0x8A008000, ...) */
void sub_0015F540(void)
{
    avpe_verify_enter(0x0015F540);
    m32(0x00306A4C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002519A0, "GHiveNode"), 0x0001E4C0, 0x8A008000, 0x002886F0});
    ret_void(0);
    avpe_verify_exit(0x0015F540);
}

/* 0x0015F560  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015F560(void)
{
    avpe_verify_enter(0x0015F560);
    uint32_t r15F56D = 0;
    { GuestFrame pushed(4); r15F56D = gcall_at(0x0015F572, 0x00026E70, 8, {0x306A50, 0}, regs().set(ESI, 0x24F9F0)); }
    ret(r15F56D, 0);
    avpe_verify_exit(0x0015F560);
}

/* 0x0015F580  static initialiser: GHiveNodeAI class id = GObject::AddClassId("GHiveNodeAI", Create, 0x10008000, ...) */
void sub_0015F580(void)
{
    avpe_verify_enter(0x0015F580);
    m32(0x00306A54) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F9AC, "GHiveNodeAI"), 0x0001EB00, 0x10008000, 0x002886EC});
    ret_void(0);
    avpe_verify_exit(0x0015F580);
}

/* 0x001637D0  static initialiser: GHiveShaper class id = GObject::AddClassId("GHiveShaper", Create, 0x808000, ...) */
void sub_001637D0(void)
{
    avpe_verify_enter(0x001637D0);
    m32(0x0030633C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241F08, "GHiveShaper"), 0x00060EE0, 0x808000, 0x00288884});
    ret_void(0);
    avpe_verify_exit(0x001637D0);
}

/* 0x001637F0  static initialiser: GHive class id = GObject::AddClassId("GHive", Create, 0x80808000, ...) */
void sub_001637F0(void)
{
    avpe_verify_enter(0x001637F0);
    m32(0x00306340) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241EF4, "GHive"), 0x00061980, 0x80808000, 0x00288880});
    ret_void(0);
    avpe_verify_exit(0x001637F0);
}

/* 0x0016A840  static initialiser: GDroppedHiveNodeTrigger class id = GObject::AddClassId("GDroppedHiveNodeTrigger", Create, 0x9A008000, ...) */
void sub_0016A840(void)
{
    avpe_verify_enter(0x0016A840);
    m32(0x003056AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00226190, "GDroppedHiveNodeTrigger"), 0x000B0910, 0x9A008000, 0x00288E28});
    ret_void(0);
    avpe_verify_exit(0x0016A840);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
