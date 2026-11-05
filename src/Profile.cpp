/* AVPE-INDEX BEGIN
 * Profile.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 55, filled-xbox 16, nearest 13, sinit-class 13, class 6, sinit-nearest 1
 * 104 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00067770  GSaveCreateNewProfilePacifyMenu::Process()               [lifted]  [in: ecx; pops 0]
 *   0x00067930  GSaveCreateNewProfilePacifyMenu::Create(GObject *, HGOBJ [verified] [in: ecx,edx; pops 12]
 *   0x00067980  GSaveCreateNewProfilePacifyMenu::IsDerivedFromClassId(un [verified] [pops 4]
 *   0x00068F60  GSaveOverwriteOrNewProfileMenu::SpecifyEditable(Editable [verified] [in: eax; pops 4]
 *   0x00068FD0  GSaveOverwriteOrNewProfileMenu::Create(GObject *, HGOBJE [verified] [in: ecx,edx; pops 12]
 *   0x00069030  GSaveOverwriteOrNewProfileMenu::IsDerivedFromClassId(uns [verified] [pops 4]
 *   0x00069080  GSaveOverwriteOrNewProfileMenu::Process()                [lifted]  [in: ecx; pops 0]
 *   0x000690B0  sub_000690B0                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x0006C0F0  GProfileMenu::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x0006C220  GProfileMenu::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0006C270  GProfileMenu::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0006C2C0  GProfileMenu::ItemActivated(GMenuItem *)                 [lifted]  [in: ecx; pops 4]
 *   0x0006C330  GProfileMenu::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x0006C340  GProfileMenu::RefreshButtons(bool)                       [lifted]  [pops 8]
 *   0x0006C500  GProfileMenu::Display(bool)                              [lifted]  [in: eax,ecx; pops 4]
 *   0x0006C530  GNewProfileMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0006C5B0  GNewProfileMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0006C600  GNewProfileMenu::~GNewProfileMenu()                      [lifted]  [in: ecx; pops 4]
 *   0x0006C630  GNewProfileMenu::Display(bool)                           [lifted]  [in: eax,ecx; pops 4]
 *   0x0006C690  GNewProfileMenu::ItemActivated(GMenuItem *)              [lifted]  [in: eax,ecx; pops 4]
 *   0x0006C8C0  GNoSpaceForProfileMenu::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x0006C910  GNoSpaceForProfileMenu::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x0006C960  sub_0006C960                                             [verified] [pops 4; returns eax]
 *   0x0006C9E0  GNoSpaceForProfileMenu::ItemActivated(GMenuItem *)       [lifted]  [in: eax,ecx; pops 4]
 *   0x0006CBC0  GLoadProfileMenu::Display(bool)                          [lifted]  [in: eax,ecx; pops 4]
 *   0x0006CBE0  GLoadProfileMenu::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x0006CD10  GLoadProfileMenu::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x0006CD80  GLoadProfileMenu::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x0006CDD0  GLoadProfileMenu::RefreshList()                          [lifted]  [in: eax; pops 4]
 *   0x0006D030  GLoadProfileMenu::ItemActivated(GMenuItem *)             [lifted]  [in: eax,ecx; pops 4]
 *   0x0006D340  GLoadProfilePacifyMenu::SpecifyEditable(EditableInfo * & [verified] [in: eax; pops 4]
 *   0x0006D3B0  GLoadProfilePacifyMenu::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x0006D400  GLoadProfilePacifyMenu::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x0006D450  GLoadProfilePacifyMenu::Process()                        [lifted]  [in: ecx; pops 0]
 *   0x0006D660  GDeleteProfileMenu::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x0006D6B0  sub_0006D6B0                                             [verified] [in: ecx; pops 4]
 *   0x0006D6D0  GDeleteProfileMenu::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x0006D720  GDeleteProfileMenu::ItemActivated(GMenuItem *)           [lifted]  [in: eax,ecx; pops 4]
 *   0x0006DBF0  GEndGameSaveProfileMenu::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x0006DC50  GEndGameSaveProfileMenu::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x0006DCA0  GEndGameSaveProfileMenu::Display(bool)                   [lifted]  [in: eax,ecx; pops 4]
 *   0x0006DCD0  GEndGameSaveProfileMenu::Process()                       [lifted]  [in: ecx,edi; pops 0]
 *   0x0006E0E0  sub_0006E0E0                                             [verified] [in: ecx; pops 0]
 *   0x0006E120  GCreateProfilePacifyMenu::Process()                      [lifted]  [in: ecx; pops 0]
 *   0x0006E410  GCreateProfilePacifyMenu::SpecifyEditable(EditableInfo * [verified] [in: eax; pops 4]
 *   0x0006E480  GCreateProfilePacifyMenu::~GCreateProfilePacifyMenu()    [verified] [in: ecx; pops 4]
 *   0x0006E490  GCreateProfilePacifyMenu::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x0006E4F0  GCreateProfilePacifyMenu::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x0006E540  sub_0006E540                                             [verified] [in: ecx; pops 0]
 *   0x0006E580  GDeleteProfilePacifyMenu::Process()                      [lifted]  [in: ecx; pops 0]
 *   0x0006E6B0  GDeleteProfilePacifyMenu::~GDeleteProfilePacifyMenu()    [verified] [in: ecx; pops 4]
 *   0x0006E6C0  GDeleteProfilePacifyMenu::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x0006E720  GDeleteProfilePacifyMenu::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x0006E770  GErrorDeletingProfileMenu::ItemActivated(GMenuItem *)    [lifted]  [in: ecx; pops 4]
 *   0x0006E7B0  GErrorDeletingProfileMenu::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x0006E800  GErrorDeletingProfileMenu::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x0006EBC0  GRecoverProfilePacifyMenu::Process()                     [lifted]  [in: ecx; pops 0]
 *   0x0006EDD0  GRecoverProfilePacifyMenu::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x0006EE20  GRecoverProfilePacifyMenu::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x0006EFF0  GNewProfileMenu::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0006F1E0  sub_0006F1E0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000DC480  CProfile::LoadGame(int)                                  [verified] [in: edi; pops 0]
 *   0x000DC4D0  sub_000DC4D0                                             [lifted]  [pops 12; returns eax]
 *   0x000DC5E0  sub_000DC5E0                                             [verified] [in: eax; pops 0]
 *   0x000DC600  sub_000DC600                                             [verified] [pops 0; returns eax]
 *   0x0011EEB0  CProfile::CreateProfile(const char *)                    [lifted]  [in: eax,ecx; pops 8]
 *   0x0011EFA0  sub_0011EFA0                                             [lifted]  [in: eax,ecx,edi; pops 16]
 *   0x0011F270  sub_0011F270                                             [verified] [in: ebx; pops 0]
 *   0x0011F3A0  sub_0011F3A0                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x0011F460  sub_0011F460                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x0011F520  CProfile::LoadProfile(int)                               [lifted]  [in: eax; pops 4; returns eax]
 *   0x0011F730  sub_0011F730                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0011F7E0  sub_0011F7E0                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x0011F8E0  sub_0011F8E0                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x0011FBB0  sub_0011FBB0                                             [lifted]  [in: eax,ecx; pops 12; returns eax]
 *   0x0011FDA0  sub_0011FDA0                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x0011FE00  sub_0011FE00                                             [lifted]  [pops 4]
 *   0x00120240  CProfile::TargetCount()                                  [lifted]  [pops 4]
 *   0x00120730  sub_00120730                                             [lifted]  [in: eax; pops 12; returns eax]
 *   0x001207A0  sub_001207A0                                             [lifted]  [pops 4]
 *   0x00120B70  CProfile::ProfileExists(const char *)                    [lifted]  [in: edx; pops 4; returns eax]
 *   0x00120C60  sub_00120C60                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x00120CA0  sub_00120CA0                                             [lifted]  [pops 4; returns eax]
 *   0x00120D10  sub_00120D10                                             [lifted]  [in: eax; pops 4]
 *   0x00120D50  sub_00120D50                                             [lifted]  [pops 8; returns eax]
 *   0x00120DE0  sub_00120DE0                                             [lifted]  [in: ebx,edi,esi; pops 0]
 *   0x00120F10  sub_00120F10                                             [lifted]  [pops 4; returns eax]
 *   0x00132530  CProfile::DeleteGame(int)                                [lifted]  [pops 4]
 *   0x001325E0  sub_001325E0                                             [lifted]  [in: edi,esi; pops 4; returns eax]
 *   0x00132660  sub_00132660                                             [lifted]  [in: esi; pops 8; returns eax]
 *   0x00163380  sub_00163380                                             [lifted]  [in: eax; pops 0]
 *   0x00163D20  sub_00163D20                                             [verified] [pops 0]
 *   0x00163EA0  sub_00163EA0                                             [verified] [pops 0]
 *   0x00164160  sub_00164160                                             [verified] [pops 0]
 *   0x00164180  sub_00164180                                             [verified] [pops 0]
 *   0x001641A0  sub_001641A0                                             [verified] [pops 0]
 *   0x001641E0  sub_001641E0                                             [verified] [pops 0]
 *   0x00164200  sub_00164200                                             [verified] [pops 0]
 *   0x00164220  sub_00164220                                             [verified] [pops 0]
 *   0x00164260  sub_00164260                                             [verified] [pops 0]
 *   0x00164280  sub_00164280                                             [verified] [pops 0]
 *   0x001642A0  sub_001642A0                                             [verified] [pops 0]
 *   0x001642C0  sub_001642C0                                             [verified] [pops 0]
 *   0x00164320  sub_00164320                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
#include "avpe/MenuItem.h"
#include "avpe/ZArray.h"
#include <cstring>
using namespace avpe;

/*
 * Profile.cpp: the profile (save) system and its menus.
 *
 * CProfile is a single static object (0x2F73CC; pProfile 0x2F676C) that
 * keeps three ZArray<CProfileDef *, 8> lists in statics: the profiles on
 * the hard disk (0x2F739C), the saved games of the current profile
 * (0x2F73AC) and a third list the recovery scan uses (0x2F73BC). Each
 * CProfileDef (0x29C bytes) is one Xbox save container: its name, the
 * container path XCreateSaveGame returns, the wide name the XAPI takes and
 * an id. The lists are built from the disk on first use (BuildProfileList,
 * BuildGameList) and emptied by asking for index -1.
 *
 * The rest of the file is what the source map put here by name: the
 * profile menus (menu unit code, Menu.cpp's style), the game heap's
 * allocator (zmalloc_align and HeapClean), CZRiffFile's Close/Open/
 * Duplicate (riff.cpp), and a static initialiser of the menu frame piece
 * names (notes/Profile.md section 3).
 */

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
template <class T = GMenuItem> static inline T *as(uint32_t va) { return va ? (T *)XBOX_PTR(va) : nullptr; }

enum : uint32_t {
    g_pProfile           = 0x002F676C,  /* CProfile * */
    g_ProfileList        = 0x002F739C,  /* ZArray<CProfileDef *, 8>: the profiles on the disk */
    g_GameList           = 0x002F73AC,  /* the current profile's saved games */
    g_SaveAllowed        = 0x002F6768,  /* byte: the hard disk can be written (the "scanning" item shows) */
    g_NewProfileName     = 0x002F69B8,  /* char[]: GNewProfileMenu's generated name */
    g_FreeBlocks         = 0x002F69A8,  /* GNewProfileMenu: blocks a profile needs (0x6F), 0 when the disk call failed */
    g_FreeBlocksAvail    = 0x002F69AC,  /* free 16 KB blocks on the disk */
    g_TotalBlocks        = 0x002F69B0,
    g_CancelKillMe       = 0x002F6A38,  /* byte: set when a save menu chain finished */
    g_GameRules          = 0x002F695C,  /* the player's options record */
    g_SoundSystem        = 0x002F6834,
    g_InputDevice_       = 0x002F6824,
    g_RenderState        = 0x002F6880,  /* slot 10: present the frame */
    BuildProfileList_    = 0x0011FE00,  /* (CProfile *) stdcall; file I/O */
    BuildGameList_       = 0x00120240,  /* (CProfile *) stdcall; file I/O */
    SaveProfile_         = 0x0011F730,  /* eax: CProfile * -> nonzero on error */
    CZFile_Construct     = 0x001329C0,  /* edx: this */
    CZFile_Destruct      = 0x00132A50,  /* eax: this */
    CZFile_Open          = 0x00132AC0,  /* eax: name; (file, flags) */
    CZFile_CloseHandle   = 0x0013EBB0,  /* esi: file */
    CZFile_WriteRaw      = 0x0013ED70,  /* esi: file, edi: size; (buffer) -> bytes or < 0 */
    XapiSetFilePointer   = 0x001432B8,  /* (handle, distance, high *, method) */
    XapiDeleteSaveGame   = 0x0014E0C0,  /* (root, name) */
    XapiCreateSaveGame   = 0x0014DE5D,  /* (root, name, disposition, flags, path buffer, size) */
    XapiGetDiskFreeSpace = 0x00143AE8,  /* GetDiskFreeSpaceExA(root, avail *, total *, free *) */
    QueryPerfCounter_    = 0x00141090,  /* (LARGE_INTEGER *) */
    CRT_swprintf         = 0x0014D9FC,  /* cdecl */
    CRT_wcsicmp          = 0x0014867A,  /* cdecl */
    CRT_sprintf          = 0x001476CB,  /* cdecl */
    CRT_malloc           = 0x00148828,  /* cdecl */
    XapiGlobalMemoryStatus = 0x0014D79A,  /* (MEMORYSTATUS *) */
    CRT_atexit_          = 0x001476B9,
    FindFillData         = 0x001368C0,  /* esi: name, ebx: out slot; (0): the name's fill record */
    CreateObject         = 0x00027690,  /* (CEmbeddedFillData *, HGOBJECT) stdcall */
    CreateFromFill       = 0x0001E470,  /* (CEmbeddedFillData *, owner) stdcall */
    GObject_SetParent    = 0x000D7360,  /* eax: this, edx: parent */
    GObject_FindClass    = 0x000D6BB0,  /* edi: class CRC -> ClassTypeEntry * */
    GMenu_LoadFill       = 0x000E70E0,  /* (fill, display, return menu) */
    GMenuItem_SetTextf_  = 0x000E3FE0,  /* esi: item; (fmt, ...) cdecl */
    GMenuItem_ReformatText_ = 0x000E3C50, /* (item, int *lines) pops 8 */
    CRender_AttachText   = 0x000DABF0,  /* edi: render; (text) cdecl */
    GMenuListBox_Sort    = 0x000E57C0,  /* (list, descending, key) stdcall */
    GSoundSystem_Volume  = 0x000E1810,  /* (system, channel, float v): st(0) the volume */
    GInputDevice_SetConfig = 0x000E87A0, /* esi: device, edx: configuration */
    RealTime             = 0x00069130,  /* seconds from the performance counter, in st(0) */
    HashConstruct        = 0x000DFB90,  /* edi: table, ecx: log2 buckets; (n) */
    RTTI_GMenu           = 0x0027EF6C,
    VT_GMenu_            = 0x00214D5C,
    CRCTable             = 0x0026AFA0,
};

/* GMenuItem / GMenu virtual slots (vtable byte offset / 4) */
enum : int {
    VS_Display = 43, VS_Focus = 44, VS_Enable = 46, VS_SetSortModifier = 54, VS_SetExpired = 55,
    VS_ClearExpired = 56, VS_SetText = 58, VS_DisplayMenu = 60, VS_Cancel = 61,
};

/* A virtual call made as `mov eax, [obj]; call [eax + 4 * slot]`: eax holds the vtable. */
static inline uint32_t vcallv(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}

/* The engine's name CRC (CRC-32 table, no final inversion), inlined. */
static inline uint32_t NameCRC(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = m32(CRCTable + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* The compiler's inline strcmp: 0 when equal (else -1 or 1). */
static int32_t InlineStrcmp(uint32_t a, uint32_t b)
{
    for (;; a++, b++) {
        uint8_t x = m8(a), y = m8(b);
        if (x != y)
            return x < y ? -1 : 1;
        if (!x)
            return 0;
    }
}

/* dynamic_cast<GMenu *>(CreateObject(fill, 0)): the cast's other arguments
 * are pushed before the create, as the original does. */
static uint32_t CreateMenu(uint32_t fill)
{
    GuestFrame c(16);
    c.at<uint32_t>(0) = 0;
    c.at<uint32_t>(4) = RTTI_GObject;
    c.at<uint32_t>(8) = RTTI_GMenu;
    c.at<uint32_t>(12) = 0;
    uint32_t o = gcall(CreateObject, 8, {fill, 0});
    return gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
}

/* The fill record of a named menu or item (FindFillData writes it to slot). */
static inline uint32_t FillByName(uint32_t name, uint32_t slot)
{
    gcall(FindFillData, 4, {0}, regs().set(ESI, name).set(EBX, slot));
    return m32(m32(slot));
}

/* The x87 sequence `fild qword (now - base); fmul freq; fsub start` the
 * game uses for real time (53-bit precision, so in double). */
static inline double CounterSeconds(uint32_t lo, uint32_t hi)
{
    int64_t d = (int64_t)(((uint64_t)hi << 32) | lo) - (int64_t)(((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
    return (double)d * mf(0x002F6888) - mf(0x002F6898);
}

/* ---- the game heap ------------------------------------------------------ */

/* A heap block record: blocks form a list; a free block has no owner; an
 * owned block of size 0 marks the end of an area. The user block follows
 * at +0x10 (aligned), the word before it pointing back at the record. */
struct MemHead {
    uint32_t next;   /* +0 */
    uint32_t size;   /* +4  including the record */
    uint32_t owner;  /* +8  the heap (MEMHEAD **) that owns it, 0 when free */
};

/* 0x000DC480  HeapClean(MEMHEAD **heap) (edi): merges every run of free
 * blocks into one, walking up to the third end marker. The heap pointer is
 * stored back as it was (the compiled "first free" starts as *heap, so it
 * only changes when *heap is 0). eax: the end marker it stopped at. */
static uint32_t HeapClean(uint32_t heap)
{
    uint32_t rec = m32(heap), first = rec;
    int ends = 0;
    for (;;) {
        if (m32(rec + 8)) {
            if (!m32(rec + 4)) {
                if (ends == 2)
                    break;
                ends++;
            }
            rec = m32(rec);
            continue;
        }
        if (!first)
            first = rec;
        uint32_t next = m32(rec);
        if (!m32(next + 8)) {
            m32(rec + 4) += m32(next + 4);
            m32(rec) = m32(next);
        } else {
            rec = next;
        }
    }
    m32(heap) = first;
    return rec;
}

/* 0x000DC600  The game heap's first area: 32 MB from the C runtime, one
 * free block followed by an end marker owned by the heap. Both heap
 * pointers (0x2CC2E0, 0x2CC2E4) start at it. Returns whether it worked. */
static uint32_t HeapInit()
{
    GuestFrame f(0x24);                                     /* MEMORYSTATUS (0x20), esi */
    m32(0x002CC2E8) = 0x2000000;
    gcall(XapiGlobalMemoryStatus, 4, {f.va(4)});
    uint32_t size = m32(0x002CC2E8);
    uint32_t p = gcall(CRT_malloc, 0, {size});
    if (p) {
        uint32_t end = p + size - 0xC;
        m32(end + 8) = g_GameHeap;
        m32(end + 4) = 0;
        m32(end) = p;
        m32(p) = end;
        m32(p + 8) = 0;
        m32(p + 4) = end - p;
    } else {
        p = 0;
    }
    m32(0x002CC2E0) = p;
    m32(0x002CC2E4) = p;
    return p != 0;
}

/* 0x000DC4D0  zmalloc_align(heap, size, align): first fit from *heap,
 * merging free neighbours on the way; a request is rounded up to the
 * alignment (as written, size + align, not size + align - 1) and a block
 * needs room for the record and the worst alignment. Small requests
 * (<= 8 KB) take only what the aligned block uses; the remainder becomes a
 * free block when more than 0x18 bytes, and the heap pointer moves to it.
 * Two end markers without a fit: 0. The first call sets the heap up.
 * size and the needed size are written back into the argument slots. */
static uint32_t ZMallocAlign(uint32_t heap, uint32_t size, uint32_t align, uint32_t argslot)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    if (!(m8(0x00309548) & 1)) {
        m32(0x00309548) |= 1;
        CallFrame c;
        m32(0x00309544) = HeapInit();
    }
    if (size % align) {
        size = (size + align) & ~(align - 1);
        m32(argslot + 4) = size;
    }
    uint32_t need = size + align + 0x10;
    m32(argslot + 8) = need;
    uint32_t rec = m32(heap);
    bool seen = false;
    for (;;) {
        if (m32(rec + 8)) {
            if (!m32(rec + 4)) {
                if (seen)
                    return 0;
                seen = true;
            }
            rec = m32(rec);
            continue;
        }
        uint32_t have = m32(rec + 4);
        if (have >= need)
            break;
        uint32_t next = m32(rec);
        if (!m32(next + 8)) {
            m32(rec + 4) = m32(next + 4) + have;
            m32(rec) = m32(next);
        } else {
            rec = next;
        }
    }
    uint32_t p = rec + 0x10;
    if (p % align)
        p = (p + align) & ~(align - 1);
    m32(p - 4) = rec;
    uint32_t used = size > 0x2000 ? need : p - rec + size;
    uint32_t rest = m32(rec + 4) - used;
    if (rest > 0x18) {
        uint32_t nb = rec + used;
        m32(heap) = nb;
        m32(nb + 8) = 0;
        m32(m32(heap) + 4) = rest;
        m32(m32(heap)) = m32(rec);
        uint32_t h = m32(heap);
        m32(rec + 4) = used;
        m32(rec + 8) = heap;
        m32(rec) = h;
    } else {
        m32(heap) = rec;
        m32(rec + 8) = heap;
    }
    return p;
}

/* ---- CProfile: the lists ------------------------------------------------ */

/* ZArray<CProfileDef *, 8> as the statics hold it. */
using ProfileArray = ZArray<uint32_t, 8, 0>;
static inline ProfileArray &List(uint32_t va) { return *(ProfileArray *)XBOX_PTR(va); }

/* CProfileDef: one save container (0x29C bytes). */
struct CProfileDef {
    char     Name[0x80];        /* 0x000 */
    char     Path[0x104];       /* 0x080  the container's path (XCreateSaveGame) */
    uint32_t m_Id2;             /* 0x184  the id, or the one the creator passed */
    uint16_t WName[0x80];       /* 0x188  Name as a wide string, for the XAPI */
    uint32_t m_Kind;            /* 0x288 */
    int32_t  m_28C, m_290;      /* 0x28C  -1 when new */
    uint32_t m_294;
    uint32_t m_Id;              /* 0x298  name CRC plus the creation time's bits */
};
static_assert(sizeof(CProfileDef) == 0x29C && offsetof(CProfileDef, WName) == 0x188, "CProfileDef layout");

/* CProfile (0x28 bytes). */
struct CProfile {
    uint32_t m_00;
    uint8_t  m_bProfilesBuilt;  /* 0x04  the profile list was read from the disk */
    uint8_t  m_bGamesBuilt;     /* 0x05  the game list was */
    uint8_t  _06[2];
    int32_t  m_08;              /* 0x08 */
    int32_t  m_Device;          /* 0x0C  < 0: no storage (nothing is listed) */
    uint32_t m_10, m_14;        /* 0x10  set by the menus before an operation */
    uint8_t  _18[8];
    uint32_t m_20;              /* 0x20  passed to CreateProfile */
    uint32_t m_24;              /* 0x24  4 */
};
static_assert(sizeof(CProfile) == 0x28, "CProfile is 0x28 bytes");

/* Delete the list's elements from the last (ZxArray::RemoveAll inlined:
 * each element's heap block freed, then RemoveAt(last)), stopping at the
 * first null element or when RemoveAt finds the index out of range. */
static void DeleteDefs(ProfileArray &l)
{
    for (;;) {
        int32_t i = l.m_Count - 1;
        uint32_t p = i >= 0 ? l.Data()[i] : l.m_Default;
        if (!p)
            return;
        ZFree(p);
        if (l.RemoveAt(i))
            return;
    }
}

/* 0x00120D50  ZArray<CProfileDef *, 8>::Add(array, def): the slot's address. */
static uint32_t DefArray_Add(uint32_t list, uint32_t def)
{
    GuestFrame f(8);                                        /* ebx, ebp */
    return guest(List(list).Add(def));
}

/* 0x00120CA0  ZxArray<CProfileDef, 8>::Add(): a new, cleared CProfileDef
 * appended to the list; returns it. */
static uint32_t NewDef(uint32_t list)
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, 0x29C, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        p = 0;
    } else {
        GuestFrame e(4);                                    /* edi */
        std::memset(gp(p), 0, 0x29C);
        m32(p + 0x28C) = 0xFFFFFFFFu;
        m32(p + 0x290) = 0xFFFFFFFFu;
    }
    return m32(gcall(0x00120D50, 8, {list, p}));             /* the array's Add */
}

/* 0x0011F270  CProfile::CProfile (ebx: this): pProfile set; the profile
 * list's elements deleted and its storage freed; the game list gets a new
 * def which is deleted again with the rest (as compiled); the members
 * cleared. */
static uint32_t CProfile_Construct(uint32_t self)
{
    GuestFrame f(8);                                        /* esi, edi */
    m32(g_pProfile) = self;
    ProfileArray &pl = List(g_ProfileList);
    DeleteDefs(pl);
    if (pl.m_pData)
        ZFree(pl.m_pData);
    pl.m_pData = 0;
    pl.m_Size = 0;
    pl.m_Count = 0;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = g_GameList;
        CallFrame c;
        NewDef(g_GameList);
    }
    DeleteDefs(List(g_GameList));
    List(g_GameList).m_Count = 0;
    std::memset(gp(self), 0, 0x28);
    CProfile *p = as<CProfile>(self);
    p->m_08 = -1;
    p->m_Device = -1;
    p->m_24 = 4;
    return self;
}

/* 0x0011F3A0 ProfileName(i) / 0x0011F460 GameName(i) (eax: i, edi: this):
 * the list's i-th def (its name is at +0), read from the disk first if it
 * was not; past the end the list's default (0). i < 0 empties the list.
 * No storage: 0. */
static uint32_t ListGet(uint32_t self, int32_t i, uint32_t list, uint8_t &built, uint32_t build)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (as<CProfile>(self)->m_Device < 0)
        return 0;
    ProfileArray &l = List(list);
    if (i < 0) {
        DeleteDefs(l);
        l.m_Count = 0;
        built = 0;
        return 0;
    }
    if (!built)
        gcall(build, 4, {self});
    return i > l.m_Count - 1 ? l.m_Default : l.Data()[i];
}
static uint32_t ProfileName(uint32_t self, int32_t i)
{
    return ListGet(self, i, g_ProfileList, as<CProfile>(self)->m_bProfilesBuilt, BuildProfileList_);
}
static uint32_t GameName(uint32_t self, int32_t i)
{
    return ListGet(self, i, g_GameList, as<CProfile>(self)->m_bGamesBuilt, BuildGameList_);
}
/* ProfileName through the profile pointer, as the menus call it. */
static inline uint32_t ProfileNameCall(int32_t i)
{
    CallFrame c;
    return ProfileName(m32(g_pProfile), i);
}

/* 0x00120C60  ProfileId(i) (eax: i; one stack word, unused): the i-th
 * profile's id, 0 for none; i < 0 reads the static at 0x277030. */
static uint32_t ProfileId(int32_t i)
{
    if (i < 0)
        return m32(0x00277030);
    ProfileArray &l = List(g_ProfileList);
    uint32_t p = i > l.m_Count - 1 ? l.m_Default : l.Data()[i];
    return p ? m32(p + 0x298) : 0;
}

/* 0x00120B70  ProfileExists(name) (edx; one stack word, unused): a profile
 * of that name in the list, or one whose wide name matches it ignoring
 * case. Both walks stop at the first null element. */
static uint32_t ProfileExists(uint32_t name)
{
    GuestFrame f(0x114);                                    /* last index, wide name (0x100), ebx, ebp, esi, edi */
    ProfileArray &l = List(g_ProfileList);
    int32_t last = l.m_Count - 1;
    f.at<int32_t>(0x10) = last;
    uint32_t data = l.m_pData;
    for (int32_t i = 0;; i++, data += 4) {
        uint32_t p = (i > last || i < 0) ? l.m_Default : m32(data);
        if (!p)
            break;
        if (!InlineStrcmp(name, p))
            return 1;
    }
    const uint32_t wide = f.va(0x14);
    gcall(CRT_swprintf, 0, {wide, 0x00210120, name});      /* L"%hS" */
    for (int32_t i = 0;; i++) {
        uint32_t p = (i > l.m_Count - 1 || i < 0) ? l.m_Default : l.Data()[i];
        if (!p)
            return 0;
        if (!gcall(CRT_wcsicmp, 0, {wide, p + 0x188}))
            return 1;
    }
}

/* 0x00120D10  CZFile::Write(const CProfileDef &) (eax: file): the def's
 * 0x29C bytes at the file position, which advances; -1 when the file is
 * not open for writing. */
static uint32_t CZFile_WriteDef(uint32_t file, uint32_t def)
{
    GuestFrame f(4);                                        /* esi */
    if (!m8(file) || !(m8(file + 0x28C) & 2))
        return 0xFFFFFFFFu;
    uint32_t r;
    {
        GuestFrame e(4);                                    /* edi */
        r = gcall(CZFile_WriteRaw, 4, {def}, regs().set(EDI, 0x29C).set(ESI, file));
    }
    if ((int32_t)r >= 0)
        m32(file + 4) += r;
    return r;
}

/* 0x0011EEB0  CreateProfile(name) (eax: name, ecx: the def; stack: kind,
 * id): the def cleared and named; its id is the name's CRC plus the bits
 * of the real time as a float (written over the id argument's slot); an
 * id given replaces the second copy. The save container is deleted and
 * made again (CREATE_NEW) under the wide name; the XAPI is told the path
 * buffer holds 0x200 bytes, though Path is 0x104 (the rest are the
 * following members). Returns 1 when the create failed. */
static uint32_t CreateProfile(uint32_t name, uint32_t def, uint32_t kind, uint32_t id, uint32_t idslot)
{
    GuestFrame f(0x18);                                     /* counter (8), ebx, ebp, esi, edi */
    std::memset(gp(def), 0, 0x29C);
    m32(def + 0x28C) = 0xFFFFFFFFu;
    m32(def + 0x290) = 0xFFFFFFFFu;
    for (uint32_t s = name, d = def;; s++, d++) {
        uint8_t c = m8(s);
        m8(d) = c;
        if (!c)
            break;
    }
    m32(def + 0x288) = kind;
    const uint32_t T = f.va(0x10);
    gcall(QueryPerfCounter_, 4, {T});
    mf(idslot) = (float)CounterSeconds(m32(T), m32(T + 4));
    uint32_t v = NameCRC(def) + m32(idslot);
    m32(def + 0x298) = v;
    m32(def + 0x184) = v;
    if (id)
        m32(def + 0x184) = id;
    gcall(CRT_swprintf, 0, {def + 0x188, 0x00210120, def});           /* L"%hS" */
    gcall(XapiDeleteSaveGame, 8, {AVPE_STR(0x0021011C, "U:\\"), def + 0x188});
    uint32_t r = gcall(XapiCreateSaveGame, 24, {AVPE_STR(0x0021011C, "U:\\"), def + 0x188, 1, 0, def + 0x80, 0x200});
    return r != 0;
}

/* ---- CZRiffFile (riff.cpp) ---------------------------------------------- */

/* CZRiffFile: +0 vtable (Descend, Ascend), +4 the current chunk's data
 * position, +0x18 the CZFile it reads (0x408 bytes, its own or another's),
 * +0x1C where the shared file was when this one took it (0: owns it).
 * CZFile: +0 open, +4 position, +0x294 a flag, +0x29C the handle. */
enum : int { VS_Descend = 0, VS_Ascend = 1 };

/* 0x00132530  CZRiffFile::Close (this on the stack). A duplicate puts the
 * shared file back where it found it; the owner ascends out of every
 * chunk, closes the handle and deletes the file. al: 0. */
static uint32_t RiffClose(uint32_t self, uint32_t eax)
{
    GuestFrame f(0xC);                                      /* ebx, ebp, esi */
    uint32_t file = m32(self + 0x18);
    if (!file)
        return eax & ~0xFFu;
    GuestFrame g(4);                                        /* edi */
    eax = (eax & ~0xFFu) | m8(file);
    uint32_t off = m32(self + 0x1C);
    if (off) {
        if (m8(file) && off != m32(file + 4) && !m32(file + 0x294)) {
            eax = gcall(XapiSetFilePointer, 16, {m32(file + 0x29C), off, 0, 0});
            if (eax != 0xFFFFFFFFu)
                m32(file + 4) = off;
        }
        m32(self + 0x1C) = 0;
        m32(self + 0x18) = 0;
        return eax & ~0xFFu;
    }
    if (m8(file)) {
        do
            eax = vcall(self, VS_Ascend, 0, {}, regs().set(EDX, m32(self)));
        while (eax);
        file = m32(self + 0x18);
        if (m8(file)) {
            m32(file + 4) = 0;
            m8(file) = 0;
            eax = gcall(CZFile_CloseHandle, 0, {}, regs().set(ESI, file));
        }
    }
    file = m32(self + 0x18);
    if (file) {
        gcall(CZFile_Destruct, 0, {}, regs().set(EAX, file));
        eax = m32(file - 4);
        ZFree(file);
    }
    m32(self + 0x18) = 0;
    return eax & ~0xFFu;
}
static inline uint32_t RiffCloseCall(uint32_t self)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = self;
    CallFrame c;
    return RiffClose(self, g_eax);
}

/* Descend into a RIFF chunk, else a FORM one: the data position, or 0
 * (the file closed). */
static uint32_t RiffDescendTop(uint32_t self, uint32_t mode)
{
    if (vcallv(self, VS_Descend, 12, {0x46464952, mode, 1}) ||                 /* "RIFF" */
        vcall(self, VS_Descend, 12, {0x4D524F46, mode, 1}))                    /* "FORM" */
        return m32(self + 4);
    RiffCloseCall(self);
    return 0;
}

/* 0x001325E0  CZRiffFile::Open(name) (esi: this, edi: the descend mode):
 * a new CZFile opened for reading (flags 0x109), then the top chunk. */
static uint32_t RiffOpen(uint32_t self, uint32_t mode, uint32_t name)
{
    RiffCloseCall(self);
    uint32_t file = gcall(Heap_Alloc, 12, {g_GameHeap, 0x408, 0x10});
    if (!file) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        file = 0;
    } else {
        file = gcall(CZFile_Construct, 0, {}, regs().set(EDX, file));
    }
    m32(self + 0x18) = file;
    if (gcall(CZFile_Open, 8, {file, 0x109}, regs().set(EAX, name))) {
        RiffCloseCall(self);
        return 0;
    }
    return RiffDescendTop(self, mode);
}

/* 0x00132660  CZRiffFile::Duplicate(other, mode) (esi: this): reads other's
 * file from its start, remembering where it was. */
static uint32_t RiffDuplicate(uint32_t self, uint32_t other, uint32_t mode)
{
    GuestFrame f(4);                                        /* ebx */
    RiffCloseCall(self);
    uint32_t file = m32(other + 0x18);
    m32(self + 0x18) = file;
    if (!file)
        return 0;
    GuestFrame g(4);                                        /* edi */
    m32(self + 0x1C) = m32(file + 4);
    if (m8(file) && m32(file + 4) && !m32(file + 0x294) &&
        gcall(XapiSetFilePointer, 16, {m32(file + 0x29C), 0, 0, 0}) != 0xFFFFFFFFu)
        m32(file + 4) = 0;
    return RiffDescendTop(self, mode);
}

/* ---- the profile menus --------------------------------------------------- */

/* GProfileMenu: load, new, delete (0x2C0 bytes). */
struct GProfileMenu : GBaseMenu {
    uint32_t pLoad;             /* 0x2A0  GMenuItem * */
    uint32_t pNew;              /* 0x2A4 */
    uint32_t pDelete;           /* 0x2A8 */
    uint32_t m_2AC;
    uint8_t  m_bShown;          /* 0x2B0  the buttons were set up once */
    uint8_t  _2B1[0x0F];
};
static_assert(sizeof(GProfileMenu) == 0x2C0 && offsetof(GProfileMenu, m_bShown) == 0x2B0, "GProfileMenu layout");

/* GNewProfileMenu (0x2C0 bytes). */
struct GNewProfileMenu : GBaseMenu {
    uint32_t pNoCardMenu;       /* 0x2A0  CEmbeddedFillData * */
    uint32_t pCreatingMenu;     /* 0x2A4 */
    uint32_t pNoFormatMenu;     /* 0x2A8 */
    uint32_t pNoSpaceMenu;      /* 0x2AC */
    uint32_t pNewNameFormat;    /* 0x2B0  char * */
    uint8_t  _2B4[0x0C];
};
static_assert(sizeof(GNewProfileMenu) == 0x2C0, "GNewProfileMenu layout");

/* GLoadProfileMenu. */
struct GLoadProfileMenu : GBaseMenu {
    uint32_t pList;             /* 0x2A0  GMenuListBox * */
    uint32_t pErrorMenu;        /* 0x2A4  CEmbeddedFillData * */
    uint32_t pLoadingProfileMenu; /* 0x2A8 */
};

static inline uint32_t CallBaseDisplay(uint32_t self, uint32_t b)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::Display((uint8_t)b != 0);
}
static inline uint32_t CallBaseItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::ItemActivated(item);
}

/* The "scanning the hard disk" item: made from its fill data under the
 * menu, shown for one presented frame, then destroyed. */
static void ShowScanning(uint32_t menu, uint32_t slot)
{
    uint32_t fill = FillByName(AVPE_STR(0x00241CC4, "ScanningHDMenuItem"), slot);
    uint32_t it = gcall(CreateFromFill, 8, {fill, menu});
    gcall(GObject_SetParent, 0, {}, regs().set(EAX, it).set(EDX, menu));
    vcall(it, VS_Display, 4, {1}, regs().set(EDX, m32(it)));
    uint32_t rs = m32(g_RenderState);
    vcallv(rs, 10, 0);
    vcall(it, VS_Destroy, 0, {}, regs().set(EDX, m32(it)));
}

/* 0x0006C340  GProfileMenu::RefreshButtons(bool focus) (this on the stack):
 * the profile list read again (with the scanning item up while the disk
 * can be written); Load is enabled when there are profiles (focused when
 * asked, or the first time), else New takes the focus; six profiles or
 * more: no New. eax: the last call's. */
static uint32_t GProfileMenu_RefreshButtons(uint32_t self, uint32_t argslot)
{
    GProfileMenu *m = as<GProfileMenu>(self);
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    uint32_t s = m32(g_pProfile);
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    if (m8(g_SaveAllowed))
        ShowScanning(self, argslot);
    ProfileNameCall(-1);
    if (!m->m_bShown)
        m8(argslot + 4) = 1;
    int32_t n = 0;
    if (ProfileNameCall(0))
        do
            n++;
        while (ProfileNameCall(n));
    vcallv(m->pLoad, VS_Display, 4, {1});
    vcall(m->pNew, VS_Display, 4, {1}, regs().set(EDX, m32(m->pNew)));
    uint32_t r;
    if (n) {
        vcallv(m->pLoad, VS_Enable, 4, {1});
        vcall(m->pNew, VS_Enable, 4, {1}, regs().set(EDX, m32(m->pNew)));
        if (m->pDelete)
            vcallv(m->pDelete, VS_Enable, 4, {1});
        g_eax = (g_eax & ~0xFFu) | m8(argslot + 4);         /* the flag is tested in al */
        if (m8(argslot + 4))
            vcall(m->pLoad, VS_Focus, 4, {1}, regs().set(EDX, m32(m->pLoad)));
    } else {
        vcallv(m->pLoad, VS_Enable, 4, {0});
        vcall(m->pNew, VS_Enable, 4, {1}, regs().set(EDX, m32(m->pNew)));
        if (m->pDelete)
            vcallv(m->pDelete, VS_Enable, 4, {1});
        vcall(m->pNew, VS_Focus, 4, {1}, regs().set(EDX, m32(m->pNew)));
    }
    vcallv(m->pLoad, VS_Display, 4, {1});
    r = vcall(m->pNew, VS_Display, 4, {1}, regs().set(EDX, m32(m->pNew)));
    if (n >= 6) {
        vcallv(m->pLoad, VS_Enable, 4, {1});
        vcall(m->pLoad, VS_Focus, 4, {1}, regs().set(EDX, m32(m->pLoad)));
        r = vcallv(m->pNew, VS_Enable, 4, {0});
    }
    m->m_bShown = 1;
    return r;
}

/* 0x0006C500  GProfileMenu::Display: shown, the buttons are refreshed
 * (focusing Load). eax: GBaseMenu::Display's. */
static uint32_t GProfileMenu_Display(uint32_t self, uint32_t b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if ((uint8_t)b) {
        gcall_at(0x0006C514, 0x0006C340, 8, {self, 1});                   /* RefreshButtons(this, true), through its entry */
    }
    return CallBaseDisplay(self, b);
}

/* 0x0006C2C0  GProfileMenu::ItemActivated: Load shows the scanning item
 * first while the disk can be written; then GBaseMenu's. */
static uint32_t GProfileMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GuestFrame f(8);                                        /* ebp, edi */
    if (m8(g_SaveAllowed) && item == as<GProfileMenu>(self)->pLoad) {
        GuestFrame g(8);                                    /* ebx, esi */
        ShowScanning(self, argslot);
    }
    return CallBaseItemActivated(self, item);
}

/* 0x0006C630  GNewProfileMenu::Display: shown, the first name from
 * pNewNameFormat and 1, 2, ... no profile has is the item's text. */
static uint32_t GNewProfileMenu_Display(uint32_t self, uint32_t b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if ((uint8_t)b) {
        GuestFrame g(4);                                    /* edi */
        uint32_t i = 1;
        uint32_t exists;
        do {
            gcall(CRT_sprintf, 0, {g_NewProfileName, as<GNewProfileMenu>(self)->pNewNameFormat, i});
            uint32_t prof = m32(g_pProfile);
            i++;
            exists = gcall_at(0x0006C669, 0x00120B70, 4, {prof}, regs().set(EDX, g_NewProfileName));   /* ProfileExists */
        } while ((uint8_t)exists);
        gcall(GMenuItem_SetTextf_, 0, {g_NewProfileName}, regs().set(ESI, self));
    }
    return CallBaseDisplay(self, b);
}

/* 0x0006C690  GNewProfileMenu::ItemActivated: CreateProfile checks the
 * disk's free 16 KB blocks (a profile needs 0x6F): too few puts up
 * pNoSpaceMenu with the shortfall's base as its command; a name already
 * used puts up "ProfileNameExistsMenu"; else pCreatingMenu. This menu then
 * hides and goes. Other items: GBaseMenu's. */
static uint32_t GNewProfileMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GNewProfileMenu *m = as<GNewProfileMenu>(self);
    GuestFrame f(0x20);                                     /* free space (0x10), ebx, ebp, esi, edi */
    uint32_t crc = NameCRC(AVPE_STR(0x0023E910, "CreateProfile"));
    if ((uint32_t)as(item)->ItemId != crc)
        return CallBaseItemActivated(self, item);
    uint32_t s = m32(g_pProfile);
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    const uint32_t A = f.va(0x10), T = f.va(0x18);
    uint32_t need = gcall(XapiGetDiskFreeSpace, 16, {AVPE_STR(0x0021011C, "U:\\"), A, T, 0});
    uint32_t ecx = item;
    if (need) {
        uint64_t a = ((uint64_t)m32(A + 4) << 32 | m32(A)) >> 14;
        uint64_t t = ((uint64_t)m32(T + 4) << 32 | m32(T)) >> 14;
        m32(A + 4) = (uint32_t)(a >> 32);
        m32(T + 4) = (uint32_t)(t >> 32);
        m32(g_FreeBlocksAvail) = (uint32_t)a;
        m32(g_TotalBlocks) = (uint32_t)t;
        ecx = (uint32_t)t;
        need = 0x6F;
    }
    m32(g_FreeBlocks) = need;
    if ((int32_t)m32(g_FreeBlocksAvail) < (int32_t)need) {
        uint32_t nm = gcall(GMenu_LoadFill, 12, {m->pNoSpaceMenu, 1, m->pReturnMenu}, regs().set(ECX, ecx));
        as(nm)->pCommand = m32(g_FreeBlocks);
        m8(g_CancelKillMe) = 0;
    } else {
        s = m32(g_pProfile);
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
        m32(s + 8) = 0;
        m32(s + 0xC) = 0;
        ProfileNameCall(-1);
        m32(argslot) = 0;
        bool exists = false;
        for (uint32_t p = ProfileNameCall(0); p;) {
            if (!InlineStrcmp(p, g_NewProfileName)) {
                exists = true;
                break;
            }
            uint32_t i = m32(argslot) + 1;
            m32(argslot) = i;
            p = ProfileNameCall((int32_t)i);
        }
        if (exists) {
            uint32_t fill = FillByName(AVPE_STR(0x0023E8F8, "ProfileNameExistsMenu"), argslot);
            uint32_t ret = m->pReturnMenu;
            vcall(CreateMenu(fill), VS_DisplayMenu, 4, {ret});
        } else {
            uint32_t ret = m->pReturnMenu;
            vcall(CreateMenu(m->pCreatingMenu), VS_DisplayMenu, 4, {ret});
        }
    }
    vcallv(self, VS_Display, 4, {0});
    return vcall(self, VS_Destroy, 0, {}, regs().set(EDX, m32(self)));
}

/* 0x0006C960  GNoSpaceForProfileMenu::GNoSpaceForProfileMenu (this on the
 * stack): the text "NoSpaceMessageXBox_String" formatted with the blocks
 * still to free, into its own buffer (+0x2A0), and laid out. */
static uint32_t GNoSpaceForProfileMenu_Construct(uint32_t self, uint32_t argslot)
{
    GuestFrame f(4);                                        /* ebp */
    {
        CallFrame c;
        as<GBaseMenu>(self)->Construct();
    }
    m32(self) = 0x0023E064;                                 /* GNoSpaceForProfileMenu vtable */
    if (g_ClassTableBuild())
        return self;
    GuestFrame g(0xC);                                      /* ebx, esi, edi */
    uint32_t buf = self + 0x2A0;
    as(self)->pText = buf;
    uint32_t fmt = FillByName(AVPE_STR(0x0023E8C4, "NoSpaceMessageXBox_String"), argslot);
    gcall(CRT_sprintf, 0, {buf, fmt, m32(g_FreeBlocks) - m32(g_FreeBlocksAvail)});
    gcall(CRender_AttachText, 0, {as(self)->pText}, regs().set(EDI, self + 0x1DC));
    gcall(GMenuItem_ReformatText_, 8, {self, 0});
    return self;
}

/* 0x0006C9E0  GNoSpaceForProfileMenu::ItemActivated: GoToDashboard opens
 * the menu its command names over this one (which hides), passing the
 * command on. Other items: GBaseMenu's. */
static uint32_t GNoSpaceForProfileMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t crc = NameCRC(AVPE_STR(0x0023E8B4, "GoToDashboard"));
    if ((uint32_t)as(item)->ItemId != crc)
        return CallBaseItemActivated(self, item);
    uint32_t m = CreateMenu(as(item)->pCommand);
    vcall(m, VS_DisplayMenu, 4, {self}, regs().set(EDX, m32(m)));
    as(m)->pCommand = as(self)->pCommand;
    return vcall(self, VS_Display, 4, {0}, regs().set(EDX, m32(self)));
}

/* 0x0006CDD0  GLoadProfileMenu::RefreshList (this on the stack): the list
 * box emptied and filled with one item per profile (its name, ItemId its
 * index, made from the list box's item fill data or as a plain menu item),
 * sorted; its command is the main menu's fill record (by name, from a
 * table made on first use). eax: that record. */
static uint32_t GLoadProfileMenu_RefreshList(uint32_t self)
{
    GuestFrame f(0x18);                                     /* locals (8), ebx, ebp, esi, edi */
    ProfileNameCall(-1);
    uint32_t s = m32(g_pProfile);
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    uint32_t list = as<GLoadProfileMenu>(self)->pList;
    m32(list + 0x274) = 0;
    m32(list + 0x26C) = 0;
    vcall(list, VS_SetExpired, 4, {0}, regs().set(EDX, m32(list)));
    vcallv(list, VS_ClearExpired, 4, {0});
    f.at<uint32_t>(0x14) = 0;
    uint32_t name = ProfileNameCall(0);
    while (name) {
        uint32_t lb = as<GLoadProfileMenu>(self)->pList;
        uint32_t it;
        if (uint32_t fd = m32(lb + 0x250)) {
            /* GObject::Create(fill, 0), inlined */
            f.at<uint32_t>(0x10) = 0;
            if (!m32(0x0027CFEC))
                f.at<uint32_t>(0x10) = m32(fd + 0x10);
            uint32_t e = gcall(GObject_FindClass, 0, {}, regs().set(EDI, m32(fd + 4)));
            it = e ? gcall(m32(e + 0x10), 12, {f.at<uint32_t>(0x10), m32(fd + 0xC), 0}, regs().set(EAX, e).set(EDX, e).set(ECX, 0)) : 0;
            m32(it + 0x1C) = m32(fd + 8);                   /* (a null object when no class: as compiled) */
        } else {
            uint32_t e = gcall(GObject_FindClass, 0, {}, regs().set(EDI, m32(0x002FB93C)));
            it = e ? gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EAX, e).set(EDX, e).set(ECX, 0)) : 0;
        }
        vcallv(it, VS_SetText, 4, {name});
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, it).set(EDX, lb));
        uint16_t ax = (uint16_t)(m16(lb + 0xB0) + 0x8000);
        vcall(it, VS_SetSortModifier, 4, {(uint32_t)((int32_t)(int16_t)ax + 4)},
              regs().set(EDX, m32(it)).set(EAX, (g_eax & 0xFFFF0000u) | ax));
        vcall(lb, 60, 0, {}, regs().set(EDX, m32(lb)));
        uint32_t idx = f.at<uint32_t>(0x14);
        as(it)->ItemId = (int32_t)idx;
        f.at<uint32_t>(0x14) = idx + 1;
        name = ProfileNameCall((int32_t)(idx + 1));
    }
    gcall(GMenuListBox_Sort, 12, {as<GLoadProfileMenu>(self)->pList, 1, 0});
    if (!(m8(0x0030BD3C) & 1)) {                            /* static CTbdFixupManager (8 bits) */
        m32(0x0030BD3C) |= 1;
        gcall(HashConstruct, 4, {0x4B}, regs().set(ECX, 8).set(EDI, 0x0030BD34));
        gcall(CRT_atexit_, 0, {0x00170700});
    }
    m32(0x002CC350) = 0x0030BD34;
    uint32_t key = AVPE_STR(0x0023E9BC, "MainMenu");
    uint32_t crc = NameCRC(key);
    uint32_t bucket = m32(0x0030BD38) + 12 * (m32(0x0030BD34) & crc);
    int32_t last = (int32_t)m32(bucket + 4);
    uint32_t e = 0;
    for (int32_t i = 0; last >= 0 && i <= (int32_t)m32(bucket + 4); i++)
        if (m32(m32(bucket) + 12 * i + 4) == crc) {
            e = m32(bucket) + 12 * i;
            break;
        }
    if (!e) {                                               /* not found: appended (no growth, as compiled) */
        m32(bucket + 4) = (uint32_t)(last + 1);
        m32(m32(bucket) + 12 * (last + 1) + 4) = crc;
        m32(m32(bucket) + 12 * m32(bucket + 4)) = 0;
        e = m32(bucket) + 12 * m32(bucket + 4);
    }
    m32(e + 8) = key;
    uint32_t v = m32(e);
    as(as<GLoadProfileMenu>(self)->pList)->pCommand = v;
    return v;
}

/* 0x0006CBC0  GLoadProfileMenu::Display: shown, the list is refreshed. */
static uint32_t GLoadProfileMenu_Display(uint32_t self, uint32_t b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if ((uint8_t)b) {
        gcall_at(0x0006CBD2, 0x0006CDD0, 4, {self});                      /* RefreshList, through its entry */
    }
    return CallBaseDisplay(self, b);
}

/* 0x0006DCA0  GEndGameSaveProfileMenu::Display: shown, it marks itself
 * (+0x2A0) and runs its virtual slot 6. */
static uint32_t GEndGameSaveProfileMenu_Display(uint32_t self, uint32_t b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if ((uint8_t)b) {
        m8(self + 0x2A0) = 1;
        vcallv(self, 6, 0);
    }
    return CallBaseDisplay(self, b);
}

/* 0x0006E0E0 / 0x0006E540  The pacify menus' destructor bodies: unless
 * the game is shutting down (*0x2F6885), the 16 records at 0x2FB994
 * (0x38 bytes apart) get flag 4 and lose flag 0x10; then ~GMenuItem (a
 * tail jump). eax: its. */
static uint32_t PacifyMenu_Destruct(uint32_t self, uint32_t vtable, uint32_t eax)
{
    m32(self) = vtable;
    if (!m8(0x002F6885)) {
        GuestFrame f(4);                                    /* esi */
        uint32_t p = 0x002FB994;
        for (int i = 0; i < 16; i++, p += 0x38)
            m32(p) = (m32(p) & ~0x10u) | 4;
    }
    m32(self) = VT_GMenu_;
    (void)eax;
    return as(self)->Destruct();
}

/* 0x0006E770  GErrorDeletingProfileMenu::ItemActivated: any item cancels
 * this menu and its return menu, and both go. */
static uint32_t GErrorDeletingProfileMenu_ItemActivated(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    vcallv(self, VS_Cancel, 4, {0});
    uint32_t ret = as<GMenu>(self)->pReturnMenu;
    vcall(ret, VS_Cancel, 4, {0}, regs().set(EDX, m32(ret)));
    ret = as<GMenu>(self)->pReturnMenu;
    vcallv(ret, VS_Destroy, 0);
    return vcall(self, VS_Destroy, 0, {}, regs().set(EDX, m32(self)));
}

/* 0x00069080  GSaveOverwriteOrNewProfileMenu::Process: unless +0x2A4 is
 * set, the profile's operation flags are reset; then GBaseMenu's (a tail
 * jump). eax before it: the flag byte over the caller's, or pProfile. */
static bool GSaveOverwriteOrNewProfileMenu_Process(uint32_t self)
{
    uint8_t f = m8(self + 0x2A4);
    g_eax = (g_eax & ~0xFFu) | f;
    if (!f) {
        uint32_t s = m32(g_pProfile);
        g_eax = s;
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
    }
    return as<GBaseMenu>(self)->GBaseMenu::Process();
}

/* 0x0006E120  GCreateProfilePacifyMenu::Process: two frames up, then the
 * profile is made: the options reset to their defaults (unless
 * bDontClear), CreateProfile under the generated name and SaveProfile.
 * Either failing puts up "ErrorCreatingProfileMenu". Else the volumes are
 * applied and the menu stays up three seconds (a busy wait on the
 * performance counter that updates the sound system every 1/30 s), the
 * controller configuration is applied (*0x2F6A38 set) and the menu its
 * command names opens over the return menu (no command: Cancel). This
 * menu goes. al: 0. */
static uint32_t GCreateProfilePacifyMenu_Process(uint32_t self)
{
    /* push ebp; and esp, ~7; sub esp, 0x28; push ebx, ebp, esi, edi */
    GuestFrame bp(4);
    GuestFrame align(g_esp & 7);
    GuestFrame f(0x38);
    const uint32_t T = f.va(0x10), T2 = f.va(0x14), C = f.va(0x18);
    int32_t n = (int32_t)m32(self + 0x2A0);
    if (n <= 1) {
        m32(self + 0x2A0) = (uint32_t)(n + 1);
        return (uint32_t)(n + 1) & ~0xFFu;
    }
    uint32_t s = m32(g_pProfile);
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    if (!m32(self + 0x2A4)) {                               /* bDontClear */
        uint32_t r = m32(g_GameRules);
        std::memset(gp(r), 0, 32);
        m32(r) = 0x00101011;
        m32(r + 0xC) = 1;
        m32(r + 0x1C) = 0x3F800000;
        m32(r + 0x18) = 0x3F800000;
        m32(r + 0x14) = 0x3F800000;
    }
    gcall(RealTime, 0, {});
    mf(T) = (float)(fpop() + (double)mf(0x00251F2C));       /* 3 s */
    uint32_t p = m32(g_pProfile);
    bool failed = (int32_t)m32(p + 0xC) < 0;
    if (!failed) {
        m8(p + 4) = 0;
        {
            gcall_at(0x0006E1BD, 0x0011EEB0, 8, {m32(p + 0x20), 0},          /* CreateProfile */
                  regs().set(EAX, g_NewProfileName).set(ECX, 0x00276D98));
        }
        failed = gcall(SaveProfile_, 0, {}, regs().set(EAX, p)) != 0;
    }
    if (failed) {
        m8(g_CancelKillMe) = 0;
        uint32_t fill = FillByName(AVPE_STR(0x0023E648, "ErrorCreatingProfileMenu"), f.va(0x14));
        uint32_t ret = as<GMenu>(self)->pReturnMenu;
        vcall(CreateMenu(fill), VS_DisplayMenu, 4, {ret});
        return vcallv(self, VS_Destroy, 0) & ~0xFFu;
    }
    uint32_t r = m32(g_GameRules);
    gcall(GSoundSystem_Volume, 12, {m32(g_SoundSystem), 0, m32(r + 0x1C)});
    fpop();
    r = m32(g_GameRules);
    gcall(GSoundSystem_Volume, 12, {m32(g_SoundSystem), 1, m32(r + 0x18)});
    fpop();
    r = m32(g_GameRules);
    gcall(GSoundSystem_Volume, 12, {m32(g_SoundSystem), 2, m32(r + 0x14)});
    fpop();
    gcall(RealTime, 0, {});
    mf(T2) = (float)(fpop() + (double)mf(0x00252194));      /* 1/30 s */
    gcall(QueryPerfCounter_, 4, {C});
    const uint32_t D1 = f.va(0x20), D2 = f.va(0x28), D3 = f.va(0x30);
    m32(D1) = m32(C) - m32(0x002F6890);
    m32(D1 + 4) = m32(C + 4) - m32(0x002F6894) - (m32(C) < m32(0x002F6890));
    double now = CounterSeconds(m32(C), m32(C + 4));
    if (now < mf(T)) {
        do {
            gcall(QueryPerfCounter_, 4, {f.va(0x20)});
            m32(D2) = m32(D1) - m32(0x002F6890);
            m32(D2 + 4) = m32(D1 + 4) - m32(0x002F6894) - (m32(D1) < m32(0x002F6890));
            double t2 = CounterSeconds(m32(D1), m32(D1 + 4));
            if (t2 > mf(T2)) {
                uint32_t snd = m32(g_SoundSystem);
                if (snd)
                    vcall(snd, 10, 0, {}, regs().set(EDX, m32(snd)));
            }
            gcall(QueryPerfCounter_, 4, {C});
            m32(D3) = m32(C) - m32(0x002F6890);
            m32(D3 + 4) = m32(C + 4) - m32(0x002F6894) - (m32(C) < m32(0x002F6890));
            now = CounterSeconds(m32(C), m32(C + 4));
        } while (now < mf(T));
    }
    m8(g_CancelKillMe) = 1;
    gcall(GInputDevice_SetConfig, 0, {}, regs().set(EDX, m32(m32(g_GameRules) + 0x10)).set(ESI, m32(g_InputDevice_)));
    uint32_t cmd = as(self)->pCommand;
    if (cmd) {
        uint32_t ret = as<GMenu>(self)->pReturnMenu;       /* (the 0 pushed before the test is the cast's) */
        vcall(CreateMenu(cmd), VS_DisplayMenu, 4, {ret});
        return vcall(self, VS_Destroy, 0, {}, regs().set(EDX, m32(self))) & ~0xFFu;
    }
    vcallv(self, VS_Cancel, 4, {0});
    return vcall(self, VS_Destroy, 0, {}, regs().set(EDX, m32(self))) & ~0xFFu;
}

/* ---- CProfile: the files ------------------------------------------------- */

enum : uint32_t {
    g_CurrentDef         = 0x00276D98,  /* CProfileDef: the profile in use */
    ProfileFilename_     = 0x0011EE70,  /* eax: def, ecx: out -> open flags (light.cpp) */
    CZFile_Close         = 0x00132C40,  /* eax: file -> nonzero on error */
    CZFile_Read          = 0x00132C60,  /* esi: file, ecx: buffer; (size) -> bytes */
    CZFile_Write         = 0x00132C90,  /* eax: file, edi: size; (buffer) -> bytes */
    CZFile_ReadRaw       = 0x0013ECC0,  /* edx: file, ecx: buffer, eax: size -> bytes or < 0 */
    RecoverProfiles_     = 0x001207A0,  /* (CProfile *) stdcall */
};

/* The profile in use cleared (CProfileDef's new state). */
static inline void ClearCurrentDef()
{
    std::memset(gp(g_CurrentDef), 0, 0x29C);
    m32(g_CurrentDef + 0x28C) = 0xFFFFFFFFu;
    m32(g_CurrentDef + 0x290) = 0xFFFFFFFFu;
}
static inline uint32_t ListAt(uint32_t list, int32_t i)
{
    ProfileArray &l = List(list);
    return (i > l.m_Count - 1 || i < 0) ? l.m_Default : l.Data()[i];
}

/* 0x0011F730  CProfile::SaveProfile (eax: this): the profile in use and
 * the profile's data block (+0x18, +0x1C bytes) written to its file
 * (Profile.sav or .dat by its format). 1 when there is nothing to save or
 * the file does not open, else the close's result. */
static uint32_t SaveProfile(uint32_t self)
{
    GuestFrame f(0x60C);                                    /* the file (0x408), the path (0x200), esi */
    CProfile *p = as<CProfile>(self);
    if (p->m_Device < 0 || !m8(g_CurrentDef) || p->m_08 < 0)
        return 1;
    const uint32_t F = f.va(4), P = f.va(0x40C);
    gcall(CZFile_Construct, 0, {}, regs().set(EDX, F));
    uint32_t flags = gcall(ProfileFilename_, 0, {}, regs().set(EAX, g_CurrentDef).set(ECX, P)) | 0x402;
    if (gcall(CZFile_Open, 8, {F, flags}, regs().set(EAX, P))) {
        gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
        return 1;
    }
    GuestFrame e(4);                                        /* edi */
    m32(g_CurrentDef + 0x294) = m32(self + 0x1C);
    {
        gcall_at(0x0011F7AF, 0x00120D10, 4, {g_CurrentDef}, regs().set(EAX, F));   /* CZFile << def */
    }
    gcall(CZFile_Write, 4, {m32(self + 0x18)}, regs().set(EAX, F).set(EDI, m32(self + 0x1C)));
    uint32_t r = gcall(CZFile_Close, 0, {}, regs().set(EAX, F));
    gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
    return r;
}

/* 0x0011F520  CProfile::LoadProfile(i) (eax: i; this on the stack): the
 * i-th profile's file read into the profile in use and the data block; a
 * def or block that does not match (size, kind) clears it. An old-format
 * profile (+0x294 = -1) is renamed "(RECOVERED)" from its '(' on, made
 * again as a new container, saved and the disk scanned for orphans.
 * 0 when loaded, else 1. */
static uint32_t LoadProfile(uint32_t self, int32_t i)
{
    GuestFrame f(0x614);                                    /* the file (0x408), the path (0x200), ebp, esi, edi */
    const uint32_t F = f.va(0xC), P = f.va(0x414);
    gcall(CZFile_Construct, 0, {}, regs().set(EDX, F));
    ClearCurrentDef();
    uint32_t def = 0;
    bool fail = as<CProfile>(self)->m_Device < 0 || !(def = ListAt(g_ProfileList, i));
    if (!fail) {
        if (m32(def + 0x294) == 0xFFFFFFFFu)
            gcall(CRT_sprintf, 0, {P, AVPE_STR(0x00210138, "%s\\Profile.sav"), def + 0x80});
        else
            gcall(CRT_sprintf, 0, {P, AVPE_STR(0x00210128, "%s\\Profile.dat"), def + 0x80});
        fail = gcall(CZFile_Open, 8, {F, 0x409}, regs().set(EAX, P)) != 0;
    }
    if (!fail) {
        bool ok = false;
        if (m8(F)) {
            if (m8(F + 0x28C) & 1) {
                uint32_t r = gcall(CZFile_ReadRaw, 0, {}, regs().set(EAX, 0x29C).set(ECX, g_CurrentDef).set(EDX, F));
                if ((int32_t)r >= 0)
                    m32(F + 4) += r;
                ok = r == 0x29C && m32(g_CurrentDef + 0x288) == m32(self + 0x20) &&
                     gcall(CZFile_Read, 4, {m32(self + 0x1C)}, regs().set(ECX, m32(self + 0x18)).set(ESI, F)) == m32(self + 0x1C);
            }
            if (ok) {
                if (gcall(CZFile_Close, 0, {}, regs().set(EAX, F))) {
                    gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
                    return 1;
                }
                if (m32(def + 0x294) == 0xFFFFFFFFu) {
                    for (uint32_t s = def; m8(s); s++)
                        if (m8(s) == '(') {
                            m32(s) = m32(0x0024186C);       /* "(RECOVERED)" */
                            m32(s + 4) = m32(0x00241870);
                            m32(s + 8) = m32(0x00241874);
                            break;
                        }
                    {
                        gcall_at(0x0011F6B0, 0x0011EEB0, 8, {m32(self + 0x20), m32(def + 0x184)},   /* CreateProfile */
                              regs().set(EAX, def).set(ECX, g_CurrentDef));
                    }
                    {
                        CallFrame c;
                        SaveProfile(self);
                    }
                    gcall(RecoverProfiles_, 4, {self});
                }
                gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
                return 0;
            }
            if (m8(F)) {
                m32(F + 4) = 0;
                m8(F) = 0;
                gcall(CZFile_CloseHandle, 0, {}, regs().set(ESI, F));
            }
        }
        ClearCurrentDef();
    }
    gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
    return 1;
}

/* 0x0011F7E0  CProfile::DeleteProfile(i) (eax: i; this on the stack): a
 * profile that does not load is deleted as it is (1); else its saved
 * games and its container go, the profile in use is cleared and both
 * lists are to be read again (0). */
static uint32_t DeleteProfile(uint32_t self, int32_t i)
{
    GuestFrame f(0x410);                                    /* the file (0x408), ebp, esi */
    const uint32_t F = f.va(8);
    gcall(CZFile_Construct, 0, {}, regs().set(EDX, F));
    uint32_t r;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = self;
        CallFrame c;
        r = LoadProfile(self, i);
    }
    if (r) {
        gcall(XapiDeleteSaveGame, 8, {AVPE_STR(0x0021011C, "U:\\"), ListAt(g_ProfileList, i) + 0x188});
        gcall(CZFile_Destruct, 0, {}, regs().set(EAX, F));
        return 1;
    }
    gcall(BuildGameList_, 4, {self});
    for (int32_t g = 0;; g++) {
        uint32_t s = ListAt(g_GameList, g);
        if (!s)
            break;
        if (m8(s))
            gcall(XapiDeleteSaveGame, 8, {AVPE_STR(0x0021011C, "U:\\"), s + 0x188});
    }
    GuestFrame e(4);                                        /* edi */
    gcall(XapiDeleteSaveGame, 8, {AVPE_STR(0x0021011C, "U:\\"), g_CurrentDef + 0x188});
    std::memset(gp(g_CurrentDef), 0, 0x29C);
    m32(g_CurrentDef + 0x28C) = 0xFFFFFFFFu;
    m32(g_CurrentDef + 0x290) = 0xFFFFFFFFu;
    m8(self + 4) = 0;
    m8(self + 5) = 0;
    gcall(CZFile_Destruct, 0, {}, regs().set(EAX, e.va(0xC)));
    return 0;
}

/* 0x00120730  CProfile::GetSpaceInfo (al: with a profile; stack: unused,
 * int *free, int *total): the disk's free and total space in 16 KB
 * blocks; returns the blocks a save needs (0x6F with a profile, else
 * 0x24), 0 when the disk call fails. */
static uint32_t GetSpaceInfo(uint8_t withProfile, uint32_t pFree, uint32_t pTotal)
{
    GuestFrame f(0x14);                                     /* locals (0x10), ebx */
    const uint32_t A = f.va(4), T = f.va(0xC);
    if (!gcall(XapiGetDiskFreeSpace, 16, {AVPE_STR(0x0021011C, "U:\\"), A, T, 0}))
        return 0;
    uint64_t a = ((uint64_t)m32(A + 4) << 32 | m32(A)) >> 14;
    uint64_t t = ((uint64_t)m32(T + 4) << 32 | m32(T)) >> 14;
    m32(A + 4) = (uint32_t)(a >> 32);
    m32(T + 4) = (uint32_t)(t >> 32);
    m32(pFree) = (uint32_t)a;
    m32(pTotal) = (uint32_t)t;
    return withProfile ? 0x6F : 0x24;
}

/* 0x0011FDA0  CProfile::DeleteGame(i) (eax: i, ecx: this): the i-th saved
 * game's container deleted and the game list to be read again; 1 when
 * there is no storage or no such game. */
static uint32_t DeleteGame(uint32_t self, int32_t i)
{
    if (as<CProfile>(self)->m_Device < 0)
        return 1;
    m8(self + 5) = 0;
    uint32_t g = ListAt(g_GameList, i);
    if (!g || !(g + 0x80))
        return 1;
    gcall(XapiDeleteSaveGame, 8, {AVPE_STR(0x0021011C, "U:\\"), g + 0x188});
    return 0;
}

} // namespace avpe

/* 0x00163380  static initialiser: the menu frame pieces' name CRCs. */
static void InitFramePieceNames()
{
    static const uint32_t names[] = {
        AVPE_STR(0x00241F14, "Vertical_Line"), AVPE_STR(0x00241F24, "Horizontal_Line"),
        AVPE_STR(0x00241F34, "Left_Down_Corner"), AVPE_STR(0x00241F48, "Left_Up_Corner"),
        AVPE_STR(0x00241F58, "Right_Down_Corner"), AVPE_STR(0x00241F6C, "Right_Up_Corner"),
        AVPE_STR(0x00241F7C, "Left_T"), AVPE_STR(0x00241F84, "Right_T"), AVPE_STR(0x00241F8C, "Down_T"),
        AVPE_STR(0x00241F94, "Up_T"), AVPE_STR(0x00241F9C, "FourWay"), AVPE_STR(0x00241FA4, "Left_End"),
        AVPE_STR(0x00241FB0, "Right_End"), AVPE_STR(0x00241FBC, "Down_End"), AVPE_STR(0x00241FC8, "Up_End"),
        AVPE_STR(0x00241FD0, "Dot"), AVPE_STR(0x00241FD4, "64x64_Unique"),
    };
    uint32_t crc = 0;
    for (int i = 0; i < 17; i++) {
        crc = avpe::NameCRC(names[i]);
        m32(0x003062F8 + 4 * i) = crc;
    }
    g_eax = crc;
}

/* Entries named pending_XXXXXXXX are written but not verified (the run
 * harness could not reach them this round; see notes/fable.md): rename to
 * sub_XXXXXXXX to put them in the build once they can be checked. */
extern "C" {
using namespace avpe;

void sub_000DC480(void)
{
    avpe_verify_enter(0x000DC480);
    ret(HeapClean(reg(EDI)), 0);
    avpe_verify_exit(0x000DC480);
}
void sub_000DC600(void)
{
    avpe_verify_enter(0x000DC600);
    ret(HeapInit(), 0);
    avpe_verify_exit(0x000DC600);
}
/* zmalloc_align: the bridge wraps sub_000DC4D0 (allocation logging). */
void avpe_dec_000DC4D0(void)
{
    avpe_verify_enter(0x000DC4D0);
    uint32_t a = g_esp + 4;
    ret(ZMallocAlign(arg(0), arg(1), arg(2), a), 12);
    avpe_verify_exit(0x000DC4D0);
}
void sub_0011F270(void)
{
    avpe_verify_enter(0x0011F270);
    ret(CProfile_Construct(reg(EBX)), 0);
    avpe_verify_exit(0x0011F270);
}
void sub_0011F3A0(void)
{
    avpe_verify_enter(0x0011F3A0);
    ret(ProfileName(reg(EDI), (int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x0011F3A0);
}
void sub_0011F460(void)
{
    avpe_verify_enter(0x0011F460);
    ret(GameName(reg(EDI), (int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x0011F460);
}
void sub_00120C60(void)
{
    avpe_verify_enter(0x00120C60);
    ret(ProfileId((int32_t)reg(EAX)), 4);
    avpe_verify_exit(0x00120C60);
}
void sub_00120B70(void)
{
    avpe_verify_enter(0x00120B70);
    ret(ProfileExists(reg(EDX)), 4);
    avpe_verify_exit(0x00120B70);
}
void sub_00120CA0(void)
{
    avpe_verify_enter(0x00120CA0);
    ret(NewDef(arg(0)), 4);
    avpe_verify_exit(0x00120CA0);
}
void sub_00120D10(void)
{
    avpe_verify_enter(0x00120D10);
    ret(CZFile_WriteDef(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x00120D10);
}
void sub_00120D50(void)
{
    avpe_verify_enter(0x00120D50);
    ret(DefArray_Add(arg(0), arg(1)), 8);
    avpe_verify_exit(0x00120D50);
}
void sub_0011EEB0(void)
{
    avpe_verify_enter(0x0011EEB0);
    ret(CreateProfile(reg(EAX), reg(ECX), arg(0), arg(1), g_esp + 8), 8);
    avpe_verify_exit(0x0011EEB0);
}
void sub_00132530(void)
{
    avpe_verify_enter(0x00132530);
    ret(RiffClose(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x00132530);
}
void sub_001325E0(void)
{
    avpe_verify_enter(0x001325E0);
    ret(RiffOpen(reg(ESI), reg(EDI), arg(0)), 4);
    avpe_verify_exit(0x001325E0);
}
void sub_00132660(void)
{
    avpe_verify_enter(0x00132660);
    ret(RiffDuplicate(reg(ESI), arg(0), arg(1)), 8);
    avpe_verify_exit(0x00132660);
}
void sub_00163380(void)
{
    avpe_verify_enter(0x00163380);
    InitFramePieceNames();
    ret_void(0);
    avpe_verify_exit(0x00163380);
}

/* ---- menus ---- */
void sub_00069080(void)
{
    avpe_verify_enter(0x00069080);
    ret_al(GSaveOverwriteOrNewProfileMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00069080);
}
void sub_0006C2C0(void)
{
    avpe_verify_enter(0x0006C2C0);
    ret(GProfileMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0006C2C0);
}
void sub_0006C340(void)
{
    avpe_verify_enter(0x0006C340);
    ret(GProfileMenu_RefreshButtons(arg(0), g_esp + 4), 8);
    avpe_verify_exit(0x0006C340);
}
void sub_0006C500(void)
{
    avpe_verify_enter(0x0006C500);
    ret(GProfileMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006C500);
}
void sub_0006C630(void)
{
    avpe_verify_enter(0x0006C630);
    ret(GNewProfileMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006C630);
}
void sub_0006C690(void)
{
    avpe_verify_enter(0x0006C690);
    ret(GNewProfileMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0006C690);
}
void sub_0006C960(void)
{
    avpe_verify_enter(0x0006C960);
    ret(GNoSpaceForProfileMenu_Construct(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0006C960);
}
void sub_0006C9E0(void)
{
    avpe_verify_enter(0x0006C9E0);
    ret(GNoSpaceForProfileMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006C9E0);
}
void sub_0006CBC0(void)
{
    avpe_verify_enter(0x0006CBC0);
    ret(GLoadProfileMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006CBC0);
}
void sub_0006CDD0(void)
{
    avpe_verify_enter(0x0006CDD0);
    ret(GLoadProfileMenu_RefreshList(arg(0)), 4);
    avpe_verify_exit(0x0006CDD0);
}
void sub_0006DCA0(void)
{
    avpe_verify_enter(0x0006DCA0);
    ret(GEndGameSaveProfileMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006DCA0);
}
void sub_0006E0E0(void)
{
    avpe_verify_enter(0x0006E0E0);
    ret(PacifyMenu_Destruct(reg(ECX), 0x0023DF64, reg(EAX)), 0);
    avpe_verify_exit(0x0006E0E0);
}
void sub_0006E540(void)
{
    avpe_verify_enter(0x0006E540);
    ret(PacifyMenu_Destruct(reg(ECX), 0x0023E264, reg(EAX)), 0);
    avpe_verify_exit(0x0006E540);
}
void sub_0006E770(void)
{
    avpe_verify_enter(0x0006E770);
    ret(GErrorDeletingProfileMenu_ItemActivated(reg(ECX)), 4);
    avpe_verify_exit(0x0006E770);
}
void sub_0006E120(void)
{
    avpe_verify_enter(0x0006E120);
    ret(GCreateProfilePacifyMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x0006E120);
}

void sub_0011F730(void)
{
    avpe_verify_enter(0x0011F730);
    ret(SaveProfile(reg(EAX)), 0);
    avpe_verify_exit(0x0011F730);
}
void sub_0011F520(void)
{
    avpe_verify_enter(0x0011F520);
    ret(LoadProfile(arg(0), (int32_t)reg(EAX)), 4);
    avpe_verify_exit(0x0011F520);
}
void sub_0011F7E0(void)
{
    avpe_verify_enter(0x0011F7E0);
    ret(DeleteProfile(arg(0), (int32_t)reg(EAX)), 4);
    avpe_verify_exit(0x0011F7E0);
}
void sub_00120730(void)
{
    avpe_verify_enter(0x00120730);
    ret(GetSpaceInfo((uint8_t)reg(EAX), arg(1), arg(2)), 12);
    avpe_verify_exit(0x00120730);
}
void sub_0011FDA0(void)
{
    avpe_verify_enter(0x0011FDA0);
    ret(DeleteGame(reg(ECX), (int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x0011FDA0);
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
/* 0x00120F10  sub_00120F10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00120F10(void)
{
    avpe_verify_enter(0x00120F10);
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

    _cf = (int)((uint32_t)(esp) < (uint32_t)(8));
    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x14);
    fp_push(MEMF(ebp + 0x2C)); /* fld float */
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    MEM32(ebp) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00120F35; /* jne: not equal / not zero */

    MEM32(ebp + 0x2C) = ebx;

loc_00120F35: ;
    _fa = (uint32_t)(MEM32(ebp + 0x28)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (MEM32(ebp + 0x28) == ebx) goto loc_00120F45; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(ebp + 0x2C) = eax;
    MEM32(ebp + 0x28) = ebx;

loc_00120F45: ;
    _fa = (uint32_t)(MEM32(0x26B410)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM32(ebp) = 0x20FFCC;
    if (CMP_NE(_fa, _fb)) goto loc_00121122; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(ebp + 0x40)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    ecx = MEM32(0x26A8F4);
    MEM32(0x2CD0CC) = ecx;
    MEM32(0x2F6764) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00120F87; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM8(0x2F6884) = 1;
    if (eax == ebx) goto loc_00120F87; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00120F87u); RECOMP_ICALL_SAFE(0x000E1A50u, _icall_esp); /* manual call 0x000E1A50 */
    }

loc_00120F87: ;
    _fa = (uint32_t)(MEM32(ebp + 0x3C)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (MEM32(ebp + 0x3C) != ebx) goto loc_00121027; /* jne: not equal / not zero */

    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edx = 0x2415F4; /* "FrontEndSelect" */
    SET_LO8(ecx, 0x46);

loc_00120FA0: ;
    _cf = 0; /* logical op clears CF */
    ecx = ecx ^ eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    if (8) _cf = (int)(((eax) >> ((8) - 1)) & 1);
    eax = eax >> 8;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00120FA0; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x18);
    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x121170);
    PUSH32(esp, 0xFF);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00120FD7u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edx = 0x210048; /* "FrontEndBack" */
    SET_LO8(ecx, 0x46);
    goto loc_00120FF0;

loc_00120FF0: ;
    _cf = 0; /* logical op clears CF */
    ecx = ecx ^ eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    if (8) _cf = (int)(((eax) >> ((8) - 1)) & 1);
    eax = eax >> 8;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00120FF0; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x18);
    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x121170);
    PUSH32(esp, 0xFF);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00121027u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

loc_00121027: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x20C);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00121038u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax != ebx) goto loc_0012104B; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00121046u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_0012104B: ;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x34);
    ecx = esi;
    PUSH32(esp, edi);
    MEM32(0x2F675C) = eax;
    edi = ecx + 1;

loc_00121060: ;
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00121060; /* jne: not equal / not zero */

    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edi));
    ecx = ecx - edi;
    edx = ecx;
    ebx = ecx;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x120DE0);
    MEM8(eax + edx) = LO8(ecx);
    MEM8(eax + edx + 1) = LO8(ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(eax + 0x200) = ecx;
    MEM32(eax + 0x204) = ecx;
    MEM32(eax + 0x208) = ecx;
    PUSH32(esp, 0x001210A5u); RECOMP_ABI_CALL(0x00142EF2u, lfn(0x00142EF2u)); /* call 0x00142EF2 */

    MEM32(0x2F6758) = eax;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001210B4u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp + 0x10);
    ebx = MEM32(0x2F6890);
    edx = MEM32(esp + 0x14);
    edi = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(ebx));
    ecx = ecx - ebx;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(edi) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    MEMF(0x2F6760) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001210EEu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x10);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 0x14);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    POP32(esp, edi);
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2069C4)); /* fadd dword ptr [0x2069c4] */
    MEMF(ebp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */

loc_00121122: ;
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    esp += 8; { avpe_verify_exit(0x00120F10); return; } /* ret 4 */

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
/* 0x00067770  Process__31GSaveCreateNewProfilePacifyMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00067770(void)
{
    avpe_verify_enter(0x00067770);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x4F0);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((int32_t)eax <= 1) goto loc_00067918; /* jle: less or equal (signed <=) */

    eax = MEM32(0x2F676C);
    ecx = MEM32(eax + 0xC);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    esi = eax;
    if ((int32_t)ecx < (int32_t)ebx) goto loc_000677B8; /* jl: less (signed <) */

    MEM8(eax + 4) = LO8(ebx);
    eax = MEM32(eax + 0x20);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = 0x241730; /* "Extinction 1" */
    ecx = 0x276D98;
    PUSH32(esp, 0x000677ADu); RECOMP_ICALL_SAFE(0x0011EEB0u, _icall_esp); /* CreateProfile__8CProfileFPCc */ /* manual call 0x0011EEB0 */
    }

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000677B4u); RECOMP_ICALL_SAFE(0x0011F730u, _icall_esp); /* manual call 0x0011F730 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_00067814; /* je: equal / zero */

loc_000677B8: ;
    PUSH32(esp, ebx);
    esi = 0x241708; /* "ErrorCreatingNewProfileAndSavingMenu" */
    ebx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000677C7u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx);
    esi = MEM32(ebp + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x000677F0u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x000677F6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x00067804u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000677FEu); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006780Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00067809u); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00067770); return; } /* ret */

loc_00067814: ;
    edi = MEM32(0x2F676C);
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    MEM32(edi + 0x14) = ebx;
    MEM32(edi + 0x10) = 1;
    MEM32(edi + 8) = ebx;
    MEM32(edi + 0xC) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00067832u); RECOMP_ICALL_SAFE(0x0011F460u, _icall_esp); /* manual call 0x0011F460 */
    }

    edi = MEM32(0x2F676C);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006783Fu); RECOMP_ICALL_SAFE(0x0011F460u, _icall_esp); /* manual call 0x0011F460 */
    }

    ecx = MEM32(0x30623C);
    eax = MEM32(ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x276D98);
    PUSH32(esp, 0x00067852u); RECOMP_ABI_CALL(0x00147B00u, lfn(0x00147B00u)); /* call 0x00147B00 */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0006785D; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_0006787A;

loc_0006785D: ;
    edx = MEM32(0x306240);
    eax = MEM32(edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x276D98);
    PUSH32(esp, 0x00067870u); RECOMP_ABI_CALL(0x00147B00u, lfn(0x00147B00u)); /* call 0x00147B00 */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;

loc_0006787A: ;
    PUSH32(esp, eax);
    eax = ebp + 0x3E0;
    PUSH32(esp, eax);
    ecx = ebp + 0x2DC;
    PUSH32(esp, ecx);
    ecx = MEM32(0x2F676C);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    PUSH32(esp, 0x00067896u); RECOMP_ABI_CALL(0x0011FBB0u, lfn(0x0011FBB0u)); /* call 0x0011FBB0 */

    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    if (eax == 0) goto loc_000678F6; /* je: equal / zero */

    esi = 0x241708; /* "ErrorCreatingNewProfileAndSavingMenu" */
    ebx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000678A9u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    edx = MEM32(esp + 0x10);
    eax = MEM32(edx);
    esi = MEM32(ebp + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x000678D2u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x000678D8u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x000678E6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000678E0u); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000678EEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000678EBu); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00067770); return; } /* ret */

loc_000678F6: ;
    edx = MEM32(ebp);
    ecx = ebp;
    MEM8(0x2F6A38) = 1;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF4); PUSH32(esp, 0x00067908u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00067902u); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00067910u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006790Du); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00067770); return; } /* ret */

loc_00067918: ;
    POP32(esp, edi);
    eax++;
    POP32(esp, esi);
    MEM32(ebp + 0x4F0) = eax;
    POP32(esp, ebp);
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00067770); return; } /* ret */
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
/* 0x0006D030  ItemActivated__16GLoadProfileMenuFP9GMenuItem
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006D030(void)
{
    avpe_verify_enter(0x0006D030);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x14);
    PUSH32(esp, edi);
    edi = ecx;
    ebx = MEM32(edi + 0x2A0);
    if (esi != ebx) goto loc_0006D21A; /* jne: not equal / not zero */

    eax = MEM32(0x2F676C);
    MEM32(eax + 0x14) = 0;
    MEM32(eax + 0x10) = 1;
    eax = MEM32(edi + 0x2A0);
    ecx = MEM32(eax + 0x278);
    edx = ecx;
    edx = edx >> 0x10;
    ebp = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x18) = ecx;
    if (ebp == 0) goto loc_0006D335; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x241934; /* "CorruptFilname_String" */
    ebx = esp + 0x1C;
    PUSH32(esp, 0x0006D090u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x18);
    eax = MEM32(eax);
    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 6);
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0xE4); PUSH32(esp, 0x0006D0A4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D09Eu); } /* indirect call */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D0AAu); RECOMP_ABI_CALL(0x00147B90u, lfn(0x00147B90u)); /* call 0x00147B90 */

    esp = esp + 0xC;
    ebx = esp + 0x18;
    PUSH32(esp, 0);
    if (eax != 0) goto loc_0006D0DB; /* jne: not equal / not zero */

    esi = 0x23E844; /* "ErrorLoadingCorruptProfileMenu" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D0C1u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(edi + 0x254);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006D0D6u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    goto loc_0006D1B3;

loc_0006D0DB: ;
    esi = 0x23E82C; /* "DeletedProfile_String" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D0E5u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x18);
    eax = MEM32(eax);
    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0xE4); PUSH32(esp, 0x0006D0F7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D0F1u); } /* indirect call */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D0FDu); RECOMP_ABI_CALL(0x00147B00u, lfn(0x00147B00u)); /* call 0x00147B00 */

    esp = esp + 8;
    if (eax == 0) goto loc_0006D1CE; /* je: equal / zero */

    edx = MEM32(0x2F676C);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    SET_LO8(eax, 1);
    MEM32(esp + 0x24) = 0;
    PUSH32(esp, 0x0006D128u); RECOMP_ICALL_SAFE(0x00120730u, _icall_esp); /* manual call 0x00120730 */
    }

    eax = MEM32(esp + 0x18);
    ebx = esp + 0x18;
    PUSH32(esp, 0);
    if ((int32_t)eax < 3) goto loc_0006D164; /* jl: less (signed <) */

    esi = 0x23E810; /* "ConfirmRecoverProfileMenu" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D141u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(edi + 0x254);
    eax = MEM32(esp + 0x18);
    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D156u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    edx = MEM32(ebp + 0x110);
    MEM32(eax + 0x114) = edx;
    goto loc_0006D1B3;

loc_0006D164: ;
    ebp = 3;
    ebp = ebp - eax;
    esi = 0x23E7FC; /* "NoSpaceProfileMenu" */
    MEM32(0x2F69A8) = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D17Bu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(edi + 0x254);
    eax = MEM32(esp + 0x18);
    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D190u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    PUSH32(esp, ebp);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x23E798);
    PUSH32(esp, 0x0006D19Du); RECOMP_ICALL_SAFE(0x000E3FE0u, _icall_esp); /* SetTextf__9GMenuItemFPCce */ /* manual call 0x000E3FE0 */
    }

    edx = MEM32(esi);
    esp = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0006D1ACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D1A6u); } /* indirect call */
    }

    MEM8(0x2F6A38) = 0;

loc_0006D1B3: ;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0006D1BFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D1B9u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006D1C6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D1C3u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0006D030); return; } /* ret 4 */

loc_0006D1CE: ;
    eax = MEM32(edi + 0x254);
    ecx = MEM32(edi + 0x2A8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0006D1E3u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    edx = MEM32(edi + 0x2A0);
    ecx = MEM32(edx + 0x274);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    edx = MEM32(ecx + 0x110);
    MEM32(eax + 0x114) = edx;
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006D212u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D20Fu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0006D030); return; } /* ret 4 */

loc_0006D21A: ;
    ebp = MEM32(esi + 0x1C);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23E784; /* "DeleteProfileButton" */
    SET_LO8(ecx, 0x44);

loc_0006D230: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006D230; /* jne: not equal / not zero */

    if (ebp != eax) goto loc_0006D32D; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x278);
    eax = edx;
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x18) = edx;
    if (ecx == 0) goto loc_0006D335; /* je: equal / zero */

    eax = MEM32(esi + 0x114);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006D295u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D29Bu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    edx = MEM32(esi);
    esp = esp + 0x14;
    PUSH32(esp, edi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006D2ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D2A5u); } /* indirect call */
    }

    eax = MEM32(edi + 0x2A0);
    eax = MEM32(eax + 0x278);
    ecx = eax;
    ecx = ecx >> 0x10;
    edx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (edx == 0) goto loc_0006D319; /* je: equal / zero */

    edx = eax;
    edx = edx >> 0x10;
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    ecx = MEM32(eax + 0x110);
    MEM32(esi + 0x114) = ecx;
    edx = MEM32(edi + 0x2A0);
    eax = MEM32(edx + 0x278);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(ecx);
    MEM32(esp + 0x18) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xE4); PUSH32(esp, 0x0006D30Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D305u); } /* indirect call */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x2F69B8);
    PUSH32(esp, 0x0006D316u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    esp = esp + 8;

loc_0006D319: ;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0006D325u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D31Fu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0006D030); return; } /* ret 4 */

loc_0006D32D: ;
    PUSH32(esp, esi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D335u); RECOMP_ICALL_SAFE(0x0006BE50u, _icall_esp); /* ItemActivated__9GBaseMenuFP9GMenuItem */ /* manual call 0x0006BE50 */
    }

loc_0006D335: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0006D030); return; } /* ret 4 */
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
/* 0x0006D450  Process__22GLoadProfilePacifyMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006D450(void)
{
    avpe_verify_enter(0x0006D450);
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

    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x2A8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((int32_t)eax <= 1) goto loc_0006D641; /* jle: less or equal (signed <=) */

    eax = MEM32(0x2F676C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ebp + 0x114);
    PUSH32(esp, 0x0006D479u); RECOMP_ICALL_SAFE(0x0011F520u, _icall_esp); /* LoadProfile__8CProfileFi */ /* manual call 0x0011F520 */
    }

    if (eax != 0) goto loc_0006D5F2; /* jne: not equal / not zero */

    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x1C);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    ebx = 0; /* xor self */
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM8(0x2F6A38) = 1;
    PUSH32(esp, 0x0006D4A0u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x18);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D4B9u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x14);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D4D2u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x10);
    esi = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D4E8u); RECOMP_ICALL_SAFE(0x000E87A0u, _icall_esp); /* SetCurrentConfig__12GInputDeviceFi */ /* manual call 0x000E87A0 */
    }

    edi = MEM32(0x2F676C);
    eax = 1;
    MEM32(edi + 0x10) = eax;
    MEM32(edi + 0x14) = ebx;
    MEM32(edi + 8) = ebx;
    MEM32(edi + 0xC) = ebx;
    MEM32(edi + 0x10) = eax;
    MEM32(edi + 0x14) = ebx;
    MEM32(edi + 0x10) = eax;
    eax = 0; /* xor self */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x14) = ebx;
    MEM32(edi + 0x14) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D51Au); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    ecx = MEM32(0x2F676C);
    edx = esp + 0x14;
    PUSH32(esp, edx);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    if (CMP_NE(_fa, _fb)) goto loc_0006D533; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    goto loc_0006D535;

loc_0006D533: ;
    SET_LO8(eax, 0); /* xor self */

loc_0006D535: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D53Au); RECOMP_ICALL_SAFE(0x00120730u, _icall_esp); /* manual call 0x00120730 */
    }

    ecx = MEM32(esp + 0x10);
    PUSH32(esp, ebx);
    ebx = esp + 0x18;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0006D578; /* jg: greater (signed >) */

    esi = 0x23E9BC; /* "MainMenu" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D551u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    edx = MEM32(ebp + 0x254);
    eax = MEM32(esp + 0x14);
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0006D566u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006D56Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D56Bu); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0006D450); return; } /* ret */

loc_0006D578: ;
    MEM32(0x2F69A8) = eax;
    eax = MEM32(esp + 0x18);
    esi = 0x23E7FC; /* "NoSpaceProfileMenu" */
    MEM32(0x2F69AC) = ecx;
    MEM32(0x2F69B0) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D596u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx);
    esi = MEM32(ebp + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006D5BFu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D5C5u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006D5D3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D5CDu); } /* indirect call */
    }

    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0006D5E0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D5DAu); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006D5E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D5E5u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0006D450); return; } /* ret */

loc_0006D5F2: ;
    eax = MEM32(ebp + 0x2A0);
    esi = MEM32(ebp + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006D61Bu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D621u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006D62Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D629u); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006D637u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D634u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0006D450); return; } /* ret */

loc_0006D641: ;
    eax++;
    ecx = ebp;
    MEM32(ebp + 0x2A8) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D64Fu); RECOMP_ICALL_SAFE(0x0006BF50u, _icall_esp); /* manual call 0x0006BF50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0006D450); return; } /* ret */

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
/* 0x0006D720  ItemActivated__18GDeleteProfileMenuFP9GMenuItem
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006D720(void)
{
    avpe_verify_enter(0x0006D720);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    esi = MEM32(edi + 0x1C);
    ebp = ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edx = 0x23E740; /* "DeleteProfileYesButton" */
    SET_LO8(ecx, 0x44);

loc_0006D740: ;
    _cf = 0; /* logical op clears CF */
    ecx = ecx ^ eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    if (8) _cf = (int)(((eax) >> ((8) - 1)) & 1);
    eax = eax >> 8;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006D740; /* jne: not equal / not zero */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (esi != eax) goto loc_0006D86E; /* jne: not equal / not zero */

    edi = MEM32(0x2F676C);
    eax = 1;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    MEM32(edi + 0x10) = eax;
    MEM32(edi + 0x14) = ebx;
    MEM32(edi + 0x10) = eax;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    MEM32(edi + 0x14) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D785u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    eax = MEM32(ebp + 0x114);
    edi = MEM32(0x2F676C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D796u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_0006D820; /* je: equal / zero */

    esi = 0x2F69B8;

loc_0006D7A3: ;
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi) & 0xFFu))) goto loc_0006D7C7; /* jne: not equal / not zero */

    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006D7C3; /* je: equal / zero */

    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 1)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi + 1) & 0xFFu))) goto loc_0006D7C7; /* jne: not equal / not zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(2)) >> 32) & 1);
    esi = esi + 2;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006D7A3; /* jne: not equal / not zero */

loc_0006D7C3: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_0006D7CC;

loc_0006D7C7: ;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */

loc_0006D7CC: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax != ebx) goto loc_0006D820; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    esi = 0x23E708; /* "DeleteProfilePacifyMenu" */
    ebx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D7DFu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(ebp + 0x254);
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D7F4u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0006D804; /* je: equal / zero */

    edx = MEM32(ebp + 0x114);
    MEM32(eax + 0x114) = edx;

loc_0006D804: ;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0006D811u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D80Bu); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006D819u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D816u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0006D720); return; } /* ret 4 */

loc_0006D820: ;
    PUSH32(esp, ebx);
    esi = 0x23E720; /* "CardChangedInDeleteProfileMenu" */
    ebx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D82Fu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x14);
    eax = MEM32(eax);
    esi = MEM32(ebp + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006D858u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006D85Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006D86Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D866u); } /* indirect call */
    }

    goto loc_0006D804;

loc_0006D86E: ;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edx = 0x23E6F0; /* "DeleteProfileNoButton" */
    SET_LO8(ecx, 0x44);

loc_0006D880: ;
    _cf = 0; /* logical op clears CF */
    ecx = ecx ^ eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    if (8) _cf = (int)(((eax) >> ((8) - 1)) & 1);
    eax = eax >> 8;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006D880; /* jne: not equal / not zero */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    ecx = ebp;
    if (esi != eax) goto loc_0006D8D7; /* jne: not equal / not zero */

    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(edx + 0xF4); PUSH32(esp, 0x0006D8ADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D8A7u); } /* indirect call */
    }

    ecx = MEM32(ebp + 0x254);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(eax + 0xF4); PUSH32(esp, 0x0006D8BDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D8B7u); } /* indirect call */
    }

    ecx = MEM32(ebp + 0x254);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006D8C8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D8C5u); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006D8D0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006D8CDu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0006D720); return; } /* ret 4 */

loc_0006D8D7: ;
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006D8DDu); RECOMP_ICALL_SAFE(0x0006BE50u, _icall_esp); /* ItemActivated__9GBaseMenuFP9GMenuItem */ /* manual call 0x0006BE50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0006D720); return; } /* ret 4 */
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
/* 0x0006E580  Process__24GDeleteProfilePacifyMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006E580(void)
{
    avpe_verify_enter(0x0006E580);

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x2A0);
    if ((int32_t)eax <= 1) goto loc_0006E6A2; /* jle: less or equal (signed <=) */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006E5A2u); RECOMP_ICALL_SAFE(0x000E1A50u, _icall_esp); /* manual call 0x000E1A50 */
    }

    ecx = MEM32(0x2F6834);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x0006E5ADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E5AAu); } /* indirect call */
    }

    eax = MEM32(0x2F676C);
    MEM32(eax + 0x14) = 0;
    MEM32(eax + 0x10) = 1;
    MEM32(eax + 8) = 0;
    MEM32(eax + 0xC) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x114);
    PUSH32(esp, 0x0006E5DAu); RECOMP_ICALL_SAFE(0x0011F7E0u, _icall_esp); /* manual call 0x0011F7E0 */
    }

    if (eax != 0) goto loc_0006E62D; /* jne: not equal / not zero */

    eax = 0x2FB994;
    ecx = 0x10;

loc_0006E5E8: ;
    edx = MEM32(eax);
    edx = edx & 0xFFFFFFEFu;
    edx = edx | 4;
    MEM32(eax) = edx;
    eax = eax + 0x38;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_0006E5E8; /* jne: not equal / not zero */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0xF4); PUSH32(esp, 0x0006E604u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E5FEu); } /* indirect call */
    }

    ecx = MEM32(edi + 0x254);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(edx + 0xF4); PUSH32(esp, 0x0006E614u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E60Eu); } /* indirect call */
    }

    ecx = MEM32(edi + 0x254);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006E61Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E61Cu); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0006E626u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E623u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0006E580); return; } /* ret */

loc_0006E62D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x23E604; /* "ErrorDeletingProfileMenu" */
    ebx = esp + 0x10;
    PUSH32(esp, 0x0006E63Du); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0xC);
    eax = MEM32(eax);
    esi = MEM32(edi + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006E666u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006E66Cu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006E67Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E674u); } /* indirect call */
    }

    eax = 0x2FB994;
    ecx = 0x10;

loc_0006E684: ;
    edx = MEM32(eax);
    edx = edx & 0xFFFFFFEFu;
    edx = edx | 4;
    MEM32(eax) = edx;
    eax = eax + 0x38;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_0006E684; /* jne: not equal / not zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006E69Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E698u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0006E580); return; } /* ret */

loc_0006E6A2: ;
    eax++;
    MEM32(edi + 0x2A0) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0006E580); return; } /* ret */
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
/* 0x0006EBC0  Process__25GRecoverProfilePacifyMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006EBC0(void)
{
    avpe_verify_enter(0x0006EBC0);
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
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x2C));
    esp = esp - 0x2C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x2A0);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax <= 1) goto loc_0006EDB4; /* jle: less or equal (signed <=) */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006EBE2u); RECOMP_ICALL_SAFE(0x00069130u, _icall_esp); /* manual call 0x00069130 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F2C)); /* fadd dword ptr [0x251f2c] */
    eax = MEM32(0x2F676C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x114);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EBFDu); RECOMP_ICALL_SAFE(0x0011F520u, _icall_esp); /* LoadProfile__8CProfileFi */ /* manual call 0x0011F520 */
    }

    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x1C);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EC14u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x18);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EC2Du); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x14);
    eax = MEM32(0x2F6834);
    PUSH32(esp, edx);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EC46u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* call 0x000E1810 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(0x2F695C);
    edx = MEM32(ecx + 0x10);
    esi = MEM32(0x2F6824);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006EC5Cu); RECOMP_ICALL_SAFE(0x000E87A0u, _icall_esp); /* SetCurrentConfig__12GInputDeviceFi */ /* manual call 0x000E87A0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006EC61u); RECOMP_ICALL_SAFE(0x00069130u, _icall_esp); /* manual call 0x00069130 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252194)); /* fadd dword ptr [0x252194] */
    edx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EC75u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = MEM32(esp + 0x18);
    esi = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(eax) < (uint32_t)(esi));
    eax = eax - esi;
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(edx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = ecx;
    fp_push((double)SMEM64(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0006ED50; /* jp: parity */

loc_0006ECB4: ;
    edx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006ECBEu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = MEM32(esp + 0x20);
    esi = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x24);
    edx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(eax) < (uint32_t)(esi));
    eax = eax - esi;
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(edx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x28) = eax;
    MEM32(esp + 0x2C) = ecx;
    fp_push((double)SMEM64(esp + 0x28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0006ED08; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6834);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_0006ED08; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x0006ED08u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006ED05u); } /* indirect call */
    }

loc_0006ED08: ;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006ED12u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x18);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    fp_push((double)SMEM64(esp + 0x30)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0006ECB4; /* jnp: not parity */

loc_0006ED50: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x23E9BC; /* "MainMenu" */
    ebx = esp + 0x18;
    MEM8(0x2F6A38) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006ED67u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x14);
    eax = MEM32(eax);
    esi = MEM32(edi + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006ED90u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006ED96u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006EDA4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006ED9Eu); } /* indirect call */
    }

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006EDABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006EDA8u); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0006EBC0); return; } /* ret */

loc_0006EDB4: ;
    eax++;
    MEM32(edi + 0x2A0) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0006EBC0); return; } /* ret */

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
/* 0x0011EFA0  sub_0011EFA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011EFA0(void)
{
    avpe_verify_enter(0x0011EFA0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x608;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    edx = esi;
    edx = edx - eax;

loc_0011EFB0: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edx + eax) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011EFB0; /* jne: not equal / not zero */

    eax = MEM32(0x276F1C);
    ebx = esi + 0x80;
    MEM32(esi + 0x184) = eax;
    SET_LO8(eax, MEM8(ebx));
    ebp = 0; /* xor self */
    MEM32(esi + 0x288) = ebp;
    MEM32(esi + 0x294) = ebp;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011EFF0; /* je: equal / zero */

    ecx = esi + 0x188;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x21011C);
    PUSH32(esp, 0x0011EFF0u); RECOMP_ABI_CALL(0x0014E0C0u, lfn(0x0014E0C0u)); /* call 0x0014E0C0 */

loc_0011EFF0: ;
    edx = MEM32(esp + 0x61C);
    PUSH32(esp, edx);
    esi = esi + 0x188;
    PUSH32(esp, 0x210120);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011F009u); RECOMP_ABI_CALL(0x0014D9FCu, lfn(0x0014D9FCu)); /* call 0x0014D9FC */

    esp = esp + 0xC;
    PUSH32(esp, esi);
    PUSH32(esp, 0x21011C);
    PUSH32(esp, 0x0011F017u); RECOMP_ABI_CALL(0x0014E0C0u, lfn(0x0014E0C0u)); /* call 0x0014E0C0 */

    PUSH32(esp, 0x104);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    PUSH32(esp, 0x21011C);
    PUSH32(esp, 0x0011F02Bu); RECOMP_ABI_CALL(0x0014DE5Du, lfn(0x0014DE5Du)); /* call 0x0014DE5D */

    if (eax == 0) goto loc_0011F040; /* je: equal / zero */

    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x608;
    esp += 20; { avpe_verify_exit(0x0011EFA0); return; } /* ret 16 */

loc_0011F040: ;
    eax = MEM32(esp + 0x624);
    eax = eax - ebp;
    PUSH32(esp, edi);
    if ((((uint32_t)(eax)) == 0)) goto loc_0011F0BD; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) == 0)) goto loc_0011F092; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) != 0)) goto loc_0011F174; /* jne: not equal / not zero */

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x2100E8; /* "DashIcon_Marine" */
    SET_LO8(eax, 0x44);

loc_0011F062: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011F062; /* jne: not equal / not zero */

    ecx = MEM32(0x2CC350);
    eax = MEM32(ecx);
    eax = eax & edi;
    edx = eax + eax * 2;
    eax = MEM32(ecx + 4);
    eax = eax + edx * 4;
    goto loc_0011F0FE;

loc_0011F092: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x2100F8; /* "DashIcon_Predator" */
    SET_LO8(eax, 0x44);
    edi = edi;

loc_0011F0A0: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011F0A0; /* jne: not equal / not zero */

    goto loc_0011F0EB;

loc_0011F0BD: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x21010C; /* "DashIcon_Alien" */
    SET_LO8(eax, 0x44);

loc_0011F0D0: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011F0D0; /* jne: not equal / not zero */

loc_0011F0EB: ;
    ecx = MEM32(0x2CC350);
    eax = MEM32(ecx);
    ecx = MEM32(ecx + 4);
    eax = eax & edi;
    eax = eax + eax * 2;
    eax = ecx + eax * 4;

loc_0011F0FE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F103u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    esi = MEM32(eax);
    if (esi == ebp) goto loc_0011F174; /* je: equal / zero */

    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F112u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    PUSH32(esp, ebx);
    edx = esp + 0x41C;
    PUSH32(esp, 0x2100D8); /* "%sSaveImage.xbx" */
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011F125u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    esp = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x800A);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = esp + 0x420;
    PUSH32(esp, 0x0011F13Eu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_0011F151; /* jne: not equal / not zero */

    edi = MEM32(esi);
    ecx = esi + 4;
    PUSH32(esp, ecx);
    eax = esp + 0x14;
    PUSH32(esp, 0x0011F151u); RECOMP_ABI_CALL(0x00132C90u, lfn(0x00132C90u)); /* call 0x00132C90 */

loc_0011F151: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011F16B; /* je: equal / zero */

    esi = esp + 0x10;
    MEM32(esp + 0x14) = ebp;
    MEM8(esp + 0x10) = 0;
    PUSH32(esp, 0x0011F16Bu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* call 0x0013EBB0 */

loc_0011F16B: ;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F174u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

loc_0011F174: ;
    ebp = ebx;
    if (((MEM8(ebp) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011F188; /* je: equal / zero */

loc_0011F180: ;
    SET_LO8(eax, MEM8(ebp + 1));
    ebp++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011F180; /* jne: not equal / not zero */

loc_0011F188: ;
    esi = MEM32(esp + 0x61C);
    edx = MEM32(esi);
    edx = edx | 8;
    PUSH32(esp, 0x2100C8); /* "\PROFILE.SAV" */
    PUSH32(esp, ebp);
    MEM32(esi) = edx;
    PUSH32(esp, 0x0011F1A1u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    esp = esp + 8;
    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F1ADu); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = ebx;
    PUSH32(esp, 0x0011F1BCu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_0011F220; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x10));
    SET_LO8(ebx, 2);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011F1EE; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x29C)) & 0xFFu), ((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0011F1EE; /* je: equal / zero */

    PUSH32(esp, 0x276D98);
    edi = 0x29C;
    esi = esp + 0x14;
    PUSH32(esp, 0x0011F1E6u); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_0011F1EE; /* jl: less (signed <) */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) + eax;

loc_0011F1EE: ;
    ecx = MEM32(0x2F676C);
    eax = MEM32(ecx + 0x18);
    SET_LO8(ecx, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011F23E; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x29C)) & 0xFFu), ((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0011F220; /* je: equal / zero */

    edi = MEM32(0x27702C);
    PUSH32(esp, eax);
    esi = esp + 0x14;
    PUSH32(esp, 0x0011F218u); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_0011F220; /* jl: less (signed <) */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) + eax;

loc_0011F220: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011F23E; /* je: equal / zero */

    esi = esp + 0x10;
    MEM32(esp + 0x14) = 0;
    MEM8(esp + 0x10) = 0;
    PUSH32(esp, 0x0011F23Eu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* call 0x0013EBB0 */

loc_0011F23E: ;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F247u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    edx = MEM32(0x276F1C);
    PUSH32(esp, edx);
    PUSH32(esp, 0x2100BC); /* "\%08X.SAV" */
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0011F259u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    esp = esp + 0xC;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x608;
    esp += 20; { avpe_verify_exit(0x0011EFA0); return; } /* ret 16 */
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
/* 0x0011F8E0  sub_0011F8E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011F8E0(void)
{
    avpe_verify_enter(0x0011F8E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    esp = esp - 0x6FC;
    ecx = MEM32(0x2F73B0);
    PUSH32(esp, ebx);
    ecx--;
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if ((int32_t)eax > (int32_t)ecx) goto loc_0011F90B; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0011F90B; /* jl: less (signed <) */

    edx = MEM32(0x2F73AC);
    eax = edx + eax * 4;
    goto loc_0011F910;

loc_0011F90B: ;
    eax = 0x2F73B8;

loc_0011F910: ;
    esi = MEM32(eax);
    edx = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011F91Bu); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(MEM32(eax + 0xC)); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(eax + 0xC), ebx (32-bit) */
    MEM32(eax) = 1;
    if (CMP_L(_fas, _fbs)) goto loc_0011FB55; /* jl: less (signed <) */

    if (esi == ebx) goto loc_0011FB55; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1009);
    ecx = esp + 0x64;
    eax = esi + 0x80;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011F94Au); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_0011FB55; /* jne: not equal / not zero */

    ecx = MEM32(0x2F73B0);
    goto loc_0011F960;

loc_0011F960: ;
    edx = MEM32(0x2F73AC);
    eax = ecx + -1;
    ecx = edx + eax * 4;
    if ((int32_t)eax >= (int32_t)ebx) goto loc_0011F975; /* jge: greater or equal (signed >=) */

    ecx = 0x2F73B8;

loc_0011F975: ;
    ecx = MEM32(ecx);
    if (ecx == ebx) goto loc_0011F9C3; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_0011F98A; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0011F98A: ;
    ecx = MEM32(0x2F73B0);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0011F9BD; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0011F9BD; /* jl: less (signed <) */

    MEM32(0x2F73B0) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0011F960; /* jge: greater or equal (signed >=) */

loc_0011F9A3: ;
    ecx = MEM32(0x2F73AC);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(0x2F73B0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0011F9A3; /* jl: less (signed <) */

    goto loc_0011F960;

loc_0011F9BD: ;
    edx = MEM32(0x2F73AC);

loc_0011F9C3: ;
    if (edx == ebx) goto loc_0011F9D6; /* je: equal / zero */

    eax = MEM32(edx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0011F9D6; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0011F9D6: ;
    ecx = MEM32(0x2F73A0);
    MEM32(0x2F73AC) = ebx;
    MEM32(0x2F73B4) = ebx;
    MEM32(0x2F73B0) = ebx;
    edi = edi;

loc_0011F9F0: ;
    edx = MEM32(0x2F739C);
    eax = ecx + -1;
    ecx = edx + eax * 4;
    if ((int32_t)eax >= (int32_t)ebx) goto loc_0011FA05; /* jge: greater or equal (signed >=) */

    ecx = 0x2F73A8;

loc_0011FA05: ;
    ecx = MEM32(ecx);
    if (ecx == ebx) goto loc_0011FA53; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_0011FA1A; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0011FA1A: ;
    ecx = MEM32(0x2F73A0);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0011FA4D; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0011FA4D; /* jl: less (signed <) */

    MEM32(0x2F73A0) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0011F9F0; /* jge: greater or equal (signed >=) */

loc_0011FA33: ;
    ecx = MEM32(0x2F739C);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(0x2F73A0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0011FA33; /* jl: less (signed <) */

    goto loc_0011F9F0;

loc_0011FA4D: ;
    edx = MEM32(0x2F739C);

loc_0011FA53: ;
    if (edx == ebx) goto loc_0011FA66; /* je: equal / zero */

    eax = MEM32(edx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0011FA66; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0011FA66: ;
    eax = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2F739C) = ebx;
    MEM32(0x2F73A4) = ebx;
    MEM32(0x2F73A0) = ebx;
    MEM32(0x2CC2E4) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FA8Cu); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    esi = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FA95u); RECOMP_ABI_CALL(0x000DFCB0u, lfn(0x000DFCB0u)); /* call 0x000DFCB0 */

    if (((MEM8(esp + 0x60) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0011FAC2; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x2EC)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011FAC2; /* je: equal / zero */

    eax = 0x29C;
    ecx = esp + 0x468;
    edx = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FABAu); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0011FAC2; /* jl: less (signed <) */

    MEM32(esp + 0x64) = MEM32(esp + 0x64) + eax;

loc_0011FAC2: ;
    edx = esp + 0x60;
    ecx = esp + 0x60;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edi = 0xDFC70;
    esi = esp + 0x24;
    MEM32(esp + 0x1C) = ecx;
    MEM8(esp + 0x60) = LO8(ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FAE1u); RECOMP_ICALL_SAFE(0x00132E10u, _icall_esp); /* manual call 0x00132E10 */
    }

    ecx = MEM32(esp + 0x58);
    eax = ZX8(LO8(eax));
    ecx = ecx + eax;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x10000);
    PUSH32(esp, ecx);
    edx = esp + 0x28;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB02u); RECOMP_ABI_CALL(0x00132FF0u, lfn(0x00132FF0u)); /* call 0x00132FF0 */

    if ((int32_t)eax >= 0) goto loc_0011FB0A; /* jge: greater or equal (signed >=) */

    MEM32(esp + 0x58) = MEM32(esp + 0x58) + 1;

loc_0011FB0A: ;
    eax = MEM32(esp + 0x14);
    ecx = esp + 0x468;
    if (ecx == eax) goto loc_0011FB29; /* je: equal / zero */

    ecx = 8;
    esi = eax;
    edi = esp + 0x468;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0011FB29: ;
    eax = eax + 0x20;
    MEM32(esp + 0x14) = eax;
    if (MEM32(esp + 0x58) != ebx) goto loc_0011FB4C; /* jne: not equal / not zero */

    ecx = MEM32(0x2F67F0);
    eax = esp + 0x468;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB48u); RECOMP_ABI_CALL(0x000F0BD0u, lfn(0x000F0BD0u)); /* call 0x000F0BD0 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011FB6C; /* je: equal / zero */

loc_0011FB4C: ;
    eax = esp + 0x10;

loc_0011FB50: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB55u); RECOMP_ABI_CALL(0x000DFD00u, lfn(0x000DFD00u)); /* call 0x000DFD00 */

loc_0011FB55: ;
    eax = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FB5Eu); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    eax = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0011F8E0); return; } /* ret 4 */

loc_0011FB6C: ;
    edx = esp + 0x10;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB76u); RECOMP_ABI_CALL(0x000DFF40u, lfn(0x000DFF40u)); /* call 0x000DFF40 */

    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    eax = esp + 0x10;
    if (CMP_NE(_fa, _fb)) goto loc_0011FB50; /* jne: not equal / not zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB83u); RECOMP_ABI_CALL(0x000DFD00u, lfn(0x000DFD00u)); /* call 0x000DFD00 */

    eax = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FB8Cu); RECOMP_ABI_CALL(0x00132C40u, lfn(0x00132C40u)); /* call 0x00132C40 */

    if (eax != 0) goto loc_0011FB55; /* jne: not equal / not zero */

    eax = MEM32(ebp + 8);
    MEM32(eax) = ebx;
    eax = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FB9Eu); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0011F8E0); return; } /* ret 4 */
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
/* 0x0011FBB0  sub_0011FBB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011FBB0(void)
{
    avpe_verify_enter(0x0011FBB0);

    esp = esp - 0x47C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    edx = esp + 0x7C;
    ebx = eax;
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FBC5u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    eax = MEM32(esi + 0xC);
    MEM32(esp + 8) = 0x1002;
    if ((int32_t)eax < 0) goto loc_0011FBDF; /* jl: less (signed <) */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FBDBu); RECOMP_ICALL_SAFE(0x0011F730u, _icall_esp); /* manual call 0x0011F730 */
    }

    if (eax == 0) goto loc_0011FBF8; /* je: equal / zero */

loc_0011FBDF: ;
    eax = esp + 0x7C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FBE8u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, esi);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x47C;
    esp += 16; { avpe_verify_exit(0x0011FBB0); return; } /* ret 12 */

loc_0011FBF8: ;
    eax = MEM32(0x2F73B0);
    eax--;
    if ((int32_t)ebx > (int32_t)eax) goto loc_0011FC11; /* jg: greater (signed >) */

    if ((int32_t)ebx < 0) goto loc_0011FC11; /* jl: less (signed <) */

    ecx = MEM32(0x2F73AC);
    eax = ecx + ebx * 4;
    goto loc_0011FC16;

loc_0011FC11: ;
    eax = 0x2F73B8;

loc_0011FC16: ;
    PUSH32(esp, edi);
    edi = MEM32(eax);
    if (edi == 0) goto loc_0011FD7A; /* je: equal / zero */

    edx = MEM32(esp + 0x494);
    eax = MEM32(esp + 0x48C);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x49C);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    ecx = edi;
    MEM8(esi + 5) = 0;
    PUSH32(esp, 0x0011FC49u); RECOMP_ABI_CALL(0x0011EFA0u, lfn(0x0011EFA0u)); /* call 0x0011EFA0 */

    edx = MEM32(esi + 0x1C);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + 0x294) = edx;
    eax = MEM32(esi + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x84;
    MEM32(edi + 0x288) = eax;
    eax = edi + 0x80;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011FC73u); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_0011FD69; /* jne: not equal / not zero */

    esi = esp + 0x10;
    PUSH32(esp, 0x0011FC84u); RECOMP_ABI_CALL(0x000DFCB0u, lfn(0x000DFCB0u)); /* call 0x000DFCB0 */

    PUSH32(esp, edi);
    edi = 0x29C;
    eax = esp + 0x84;
    PUSH32(esp, 0x0011FC96u); RECOMP_ABI_CALL(0x00132C90u, lfn(0x00132C90u)); /* call 0x00132C90 */

    eax = esp + 0x80;
    ecx = esp + 0x80;
    MEM32(esp + 0x18) = eax;
    PUSH32(esp, ecx);
    eax = 3;
    edi = 0xDFC30;
    ecx = esp + 0x24;
    MEM8(esp + 0x60) = 1;
    PUSH32(esp, 0x0011FCC1u); RECOMP_ABI_CALL(0x00132D00u, lfn(0x00132D00u)); /* call 0x00132D00 */

    esi = MEM32(esp + 0x58);
    edx = ZX8(LO8(eax));
    eax = MEM32(0x2F67F0);
    esi = esi + edx;
    edx = esp + 0x60;
    MEM32(esp + 0x58) = esi;
    edx = edx - eax;

loc_0011FCE0: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edx + eax) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011FCE0; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x14);
    eax = esp + 0x60;
    if (eax == edi) goto loc_0011FD01; /* je: equal / zero */

    ecx = 8;
    esi = esp + 0x60;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0011FD01: ;
    edi = MEM32(esp + 0x14);
    edi = edi + 0x20;
    ebx = esp + 0x10;
    MEM32(esp + 0x14) = edi;
    PUSH32(esp, 0x0011FD15u); RECOMP_ABI_CALL(0x000E03B0u, lfn(0x000E03B0u)); /* call 0x000E03B0 */

    PUSH32(esp, 1);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011FD21u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    esi = eax;
    eax = esp + 0x10;
    PUSH32(esp, 0x0011FD2Cu); RECOMP_ABI_CALL(0x000DFD00u, lfn(0x000DFD00u)); /* call 0x000DFD00 */

    if (esi != 0) goto loc_0011FD7A; /* jne: not equal / not zero */

    ecx = 0x7D000;
    esi = esp + 0x80;
    PUSH32(esp, 0x0011FD41u); RECOMP_ABI_CALL(0x0011EDC0u, lfn(0x0011EDC0u)); /* call 0x0011EDC0 */

    eax = esp + 0x80;
    PUSH32(esp, 0x0011FD4Du); RECOMP_ABI_CALL(0x00132C40u, lfn(0x00132C40u)); /* call 0x00132C40 */

    esi = eax;
    eax = esp + 0x80;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FD5Bu); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x47C;
    esp += 16; { avpe_verify_exit(0x0011FBB0); return; } /* ret 12 */

loc_0011FD69: ;
    edi = edi + 0x188;
    PUSH32(esp, edi);
    PUSH32(esp, 0x21011C);
    PUSH32(esp, 0x0011FD7Au); RECOMP_ABI_CALL(0x0014E0C0u, lfn(0x0014E0C0u)); /* call 0x0014E0C0 */

loc_0011FD7A: ;
    eax = esp + 0x80;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FD86u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x47C;
    esp += 16; { avpe_verify_exit(0x0011FBB0); return; } /* ret 12 */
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
/* 0x00120240  TargetCount__8CProfileFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00120240(void)
{
    avpe_verify_enter(0x00120240);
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
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x764));
    esp = esp - 0x764;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00120258u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120262u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp + 0x10);
    edi = MEM32(0x2F6890);
    edx = MEM32(esp + 0x14);
    esi = MEM32(0x2F6894);
    SET_LO8(eax, MEM8(0x276D98));
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edi));
    ecx = ecx - edi;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(esi) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_001202AB; /* jne: not equal / not zero */

    eax = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001202A2u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00120240); return; } /* ret 4 */

loc_001202AB: ;
    ecx = MEM32(0x2F73B0);

loc_001202B1: ;
    eax = ecx + -1;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)esi) goto loc_001202C5; /* jl: less (signed <) */

    ecx = MEM32(0x2F73AC);
    ecx = ecx + eax * 4;
    goto loc_001202CA;

loc_001202C5: ;
    ecx = 0x2F73B8;

loc_001202CA: ;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx == esi) goto loc_0012031A; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = esi;
    _fa = (uint32_t)(MEM32(edx)); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (MEM32(edx) <= ecx) goto loc_001202DF; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_001202DF: ;
    ecx = MEM32(0x2F73B0);
    ecx--;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax > (int32_t)ecx) goto loc_0012031A; /* jg: greater (signed >) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)esi) goto loc_0012031A; /* jl: less (signed <) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(0x2F73B0) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_001202B1; /* jge: greater or equal (signed >=) */

    goto loc_00120300;

loc_00120300: ;
    ecx = MEM32(0x2F73AC);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(0x2F73B0);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)ecx) goto loc_00120300; /* jl: less (signed <) */

    goto loc_001202B1;

loc_0012031A: ;
    ecx = MEM32(0x2F6834);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    edi = MEM32(ebp + 8);
    MEM32(0x2F73B0) = esi;
    MEM8(edi + 5) = 1;
    if (ecx == esi) goto loc_00120336; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x00120336u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00120333u); } /* indirect call */
    }

loc_00120336: ;
    ecx = esp + 0x428;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x21011C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120348u); RECOMP_ABI_CALL(0x0014E190u, lfn(0x0014E190u)); /* call 0x0014E190 */

    ebx = eax;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x18) = ebx;
    if (ebx == 0xFFFFFFFFu) goto loc_001205AC; /* je: equal / zero */

    goto loc_00120360;

loc_00120359: ;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    goto loc_00120360;

loc_00120360: ;
    ecx = MEM32(0x2F6834);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx == esi) goto loc_0012036F; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x0012036Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0012036Cu); } /* indirect call */
    }

loc_0012036F: ;
    eax = MEM32(0x276F1C);
    PUSH32(esp, eax);
    ecx = esp + 0x56C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x210090); /* "%s%08X.SAV" */
    PUSH32(esp, 0x2770B8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012038Cu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x100D);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    eax = 0x2770B8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001203A3u); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00120590; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1009);
    eax = esp + 0x24;
    PUSH32(esp, eax);
    eax = 0x2770B8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001203BFu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_001204E1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012040E; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(esp + 0x2AC)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001203F4; /* je: equal / zero */

    eax = 0x29C;
    ecx = 0x277038;
    edx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001203ECu); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)esi) goto loc_001203F4; /* jl: less (signed <) */

    _cf = (int)((((uint64_t)(MEM32(esp + 0x24)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(esp + 0x24) = MEM32(esp + 0x24) + eax;

loc_001203F4: ;
    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012040E; /* je: equal / zero */

    MEM32(esp + 0x24) = esi;
    esi = esp + 0x20;
    MEM8(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012040Eu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* call 0x0013EBB0 */

loc_0012040E: ;
    ecx = esp + 0x568;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x210080); /* "%s\profile.sav" */
    PUSH32(esp, 0x2770B8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120425u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1009);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    eax = 0x2770B8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012043Cu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_001204E1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120462; /* je: equal / zero */

    esi = esp + 0x20;
    MEM32(esp + 0x24) = 0;
    MEM8(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120462u); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* call 0x0013EBB0 */

loc_00120462: ;
    eax = MEM32(0x2772C0);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(edi + 0x20));
    _cf = (int)(_fa < _fb);
    if (eax != MEM32(edi + 0x20)) goto loc_001204E1; /* jne: not equal / not zero */

    ecx = MEM32(0x2772CC);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(edi + 0x1C));
    _cf = (int)(_fa < _fb);
    if (ecx != MEM32(edi + 0x1C)) goto loc_001204E1; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F73AC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120481u); RECOMP_ICALL_SAFE(0x00120CA0u, _icall_esp); /* manual call 0x00120CA0 */
    }

    edi = eax;
    ecx = 0xA7;
    esi = 0x277038;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(esp + 0x43C);
    MEM32(eax + 0x28C) = edx;
    ecx = MEM32(esp + 0x440);
    MEM32(eax + 0x290) = ecx;
    edi = eax + 0x188;
    ecx = 0x40;
    esi = esp + 0x66C;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(0x276F1C);
    PUSH32(esp, edx);
    ecx = esp + 0x56C;
    PUSH32(esp, ecx);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x80)) >> 32) & 1);
    eax = eax + 0x80;
    PUSH32(esp, 0x210090); /* "%s%08X.SAV" */
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001204DCu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    goto loc_0012058A;

loc_001204E1: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F73AC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001204EBu); RECOMP_ICALL_SAFE(0x00120CA0u, _icall_esp); /* manual call 0x00120CA0 */
    }

    edx = MEM32(edi + 0x20);
    ebx = eax;
    MEM32(ebx + 0x288) = edx;
    eax = MEM32(edi + 0x1C);
    MEM32(ebx + 0x294) = eax;
    ecx = MEM32(0x276F1C);
    MEM32(ebx + 0x184) = ecx;
    edx = MEM32(esp + 0x43C);
    MEM32(ebx + 0x28C) = edx;
    eax = MEM32(esp + 0x440);
    MEM32(ebx + 0x290) = eax;
    edi = ebx + 0x188;
    ecx = 0x40;
    esi = esp + 0x66C;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(0x276F1C);
    PUSH32(esp, ecx);
    edx = esp + 0x56C;
    PUSH32(esp, edx);
    eax = ebx + 0x80;
    PUSH32(esp, 0x210090); /* "%s%08X.SAV" */
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120559u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    ecx = MEM32(0x21006C); /* "DAMAGED SAVE GAME" */
    MEM32(ebx) = ecx;
    edx = MEM32(0x210070); /* "GED SAVE GAME" */
    MEM32(ebx + 4) = edx;
    eax = MEM32(0x210074); /* "SAVE GAME" */
    MEM32(ebx + 8) = eax;
    ecx = MEM32(0x210078); /* " GAME" */
    MEM32(ebx + 0xC) = ecx;
    SET_LO16(edx, MEM16(0x21007C));
    MEM16(ebx + 0x10) = LO16(edx);
    ebx = MEM32(esp + 0x28);

loc_0012058A: ;
    edi = MEM32(ebp + 8);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;

loc_00120590: ;
    eax = esp + 0x428;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012059Eu); RECOMP_ABI_CALL(0x0014E29Au, lfn(0x0014E29Au)); /* call 0x0014E29A */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00120359; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001205ACu); RECOMP_ABI_CALL(0x0014E2E1u, lfn(0x0014E2E1u)); /* call 0x0014E2E1 */

loc_001205AC: ;
    _fa = (uint32_t)(MEM32(0x2F73B0)); _fb = (uint32_t)(0x1E);
    _cf = (int)(_fa < _fb);
    if ((int32_t)MEM32(0x2F73B0) >= (int32_t)0x1E) goto loc_001205C0; /* jge: greater or equal (signed >=) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F73AC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001205BFu); RECOMP_ICALL_SAFE(0x00120CA0u, _icall_esp); /* manual call 0x00120CA0 */
    }

loc_001205C0: ;
    esi = 1;
    goto loc_001205D0;

    edi = edi;

loc_001205D0: ;
    ecx = MEM32(0x2F73B0);
    edi = MEM32(0x2F73AC);
    ecx--;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi > (int32_t)ecx) goto loc_001205E8; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    eax = edi + esi * 4;
    if ((int32_t)esi >= 0) goto loc_001205ED; /* jge: greater or equal (signed >=) */

loc_001205E8: ;
    eax = 0x2F73B8;

loc_001205ED: ;
    edx = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (edx == 0) goto loc_0012064E; /* je: equal / zero */

    eax = esi + -1;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax > (int32_t)ecx) goto loc_00120602; /* jg: greater (signed >) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = edi + esi * 4 + -4;
    if (CMP_GE(_fas, _fbs)) goto loc_00120607; /* jge: greater or equal (signed >=) */

loc_00120602: ;
    eax = 0x2F73B8;

loc_00120607: ;
    eax = MEM32(eax);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x28C)) >> 32) & 1);
    eax = eax + 0x28C;
    PUSH32(esp, eax);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(0x28C)) >> 32) & 1);
    edx = edx + 0x28C;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012061Bu); RECOMP_ABI_CALL(0x00141298u, lfn(0x00141298u)); /* call 0x00141298 */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax > 0) goto loc_00120622; /* jg: greater (signed >) */

    esi++;
    goto loc_001205D0;

loc_00120622: ;
    ecx = MEM32(0x2F73B0);
    ecx--;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi > (int32_t)ecx) goto loc_001205C0; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)esi <= 0) goto loc_001205C0; /* jle: less or equal (signed <=) */

    eax = MEM32(0x2F73AC);
    edx = MEM32(eax + esi * 4 + -4);
    ecx = MEM32(eax + esi * 4);
    MEM32(eax + esi * 4) = edx;
    eax = MEM32(0x2F73AC);
    MEM32(eax + esi * 4 + -4) = ecx;
    goto loc_001205C0;

loc_0012064E: ;
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120658u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(esp + 0x18);
    esi = MEM32(0x2F6890);
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(edx) < (uint32_t)(esi));
    edx = edx - esi;
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(ecx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x18) = edx;
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069CC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x2069cc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012069E; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM8(0x2F6768) = 1;
    goto loc_001206B2;

loc_0012069E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069D0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2069d0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001206B2; /* jp: parity */

    MEM8(0x2F6768) = 0;

loc_001206B2: ;
    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001206D0; /* je: equal / zero */

    esi = esp + 0x20;
    MEM32(esp + 0x24) = 0;
    MEM8(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001206D0u); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* call 0x0013EBB0 */

loc_001206D0: ;
    SET_LO8(eax, MEM8(esp + 0x21));
    _cf = 0; /* nothing borrows from zero */
    MEM8(esp + 0x20) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012071B; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = 0x80;
    edi = esp + 0x2C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x22C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x26C;
    rep_stos<uint32_t>(); /* rep stosd */
    SET_LO8(eax, MEM8(esp + 0x21));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012071B; /* je: equal / zero */

    ecx = MEM32(esp + 0x2C0);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012071Bu); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_0012071B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00120240); return; } /* ret 4 */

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
/* 0x0006DCD0  Process__23GEndGameSaveProfileMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006DCD0(void)
{
    avpe_verify_enter(0x0006DCD0);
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

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x10));
    esp = esp - 0x10;
    SET_LO8(eax, MEM8(0x30601C));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = ecx;
    _cf = 0; /* xor clears CF */
    SET_LO8(ebx, 0); /* xor self */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = ebp;
    MEM8(esp + 0x13) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD19; /* je: equal / zero */

    ecx = 0x306018;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DCF7u); RECOMP_ICALL_SAFE(0x0006A940u, _icall_esp); /* GetNextLevel__10CGameStatsFv */ /* manual call 0x0006A940 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0006DD19; /* je: equal / zero */

    ecx = 0x306018;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DD05u); RECOMP_ICALL_SAFE(0x0006A940u, _icall_esp); /* GetNextLevel__10CGameStatsFv */ /* manual call 0x0006A940 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x306018);
    edi = eax;
    PUSH32(esp, 0x0006DD11u); RECOMP_ICALL_SAFE(0x0006AA10u, _icall_esp); /* LevelEnableBits__10CGameStatsFPCc */ /* manual call 0x0006AA10 */
    }

    ecx = MEM32(0x2F695C);
    _cf = 0; /* logical op clears CF */
    MEM32(ecx) = MEM32(ecx) | eax;

loc_0006DD19: ;
    SET_LO8(eax, MEM8(0x30601F));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD34; /* je: equal / zero */

    SET_LO8(eax, MEM8(0x30601E));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD39; /* je: equal / zero */

    SET_LO8(eax, MEM8(0x30601C));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD39; /* je: equal / zero */

loc_0006DD34: ;
    MEM8(esp + 0x13) = 1;

loc_0006DD39: ;
    ecx = 0x306018;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DD43u); RECOMP_ICALL_SAFE(0x0006A9D0u, _icall_esp); /* GetCurrentTargetTime__10CGameStatsFv */ /* manual call 0x0006A9D0 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x306024)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x306024] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    SET_LO8(eax, MEM8(0x30601C));
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0006DD5B; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD8C; /* je: equal / zero */

    SET_LO8(ebx, 1);

loc_0006DD5B: ;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD8C; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + 0x13));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD8C; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DD8C; /* je: equal / zero */

    esi = MEM32(0x2F695C);
    ecx = 0x306018;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(8)) >> 32) & 1);
    esi = esi + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DD7Eu); RECOMP_ICALL_SAFE(0x0006A990u, _icall_esp); /* GetCurrentLevel__10CGameStatsFv */ /* manual call 0x0006A990 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x306018);
    edi = eax;
    PUSH32(esp, 0x0006DD8Au); RECOMP_ICALL_SAFE(0x0006AA10u, _icall_esp); /* LevelEnableBits__10CGameStatsFPCc */ /* manual call 0x0006AA10 */
    }

    _cf = 0; /* logical op clears CF */
    MEM32(esi) = MEM32(esi) | eax;

loc_0006DD8C: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(MEM8(0x30BD3C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0006DDC2; /* jne: not equal / not zero */

    esi = MEM32(0x30BD3C);
    _cf = 0; /* logical op clears CF */
    esi = esi | 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4B);
    ecx = 8;
    edi = 0x30BD34;
    MEM32(0x30BD3C) = esi;
    PUSH32(esp, 0x0006DDB5u); RECOMP_ICALL_SAFE(0x000DFB90u, _icall_esp); /* manual call 0x000DFB90 */
    }

    PUSH32(esp, 0x170700);
    PUSH32(esp, 0x0006DDBFu); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;

loc_0006DDC2: ;
    esi = 0x30BD34;
    _cf = 0; /* logical op clears CF */
    edi = edi | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    MEM32(0x2CC350) = esi;
    ecx = 0x23E6AC; /* "EndgameMenu" */
    SET_LO8(eax, 0x45);

loc_0006DDE0: ;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edi;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    if (8) _cf = (int)(((edi) >> ((8) - 1)) & 1);
    edi = edi >> 8;
    _cf = 0; /* logical op clears CF */
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006DDE0; /* jne: not equal / not zero */

    eax = MEM32(0x30BD34);
    edx = MEM32(0x30BD38);
    _cf = 0; /* logical op clears CF */
    eax = eax & edi;
    ecx = eax + eax * 2;
    eax = edx + ecx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DE13u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    ebx = eax;
    _fa = (uint32_t)(MEM8(0x30BD3C)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x1C) = ebx;
    MEM32(ebx + 8) = 0x23E6AC; /* "EndgameMenu" */
    if (TEST_NZ(_fa, _fb)) goto loc_0006DE4E; /* jne: not equal / not zero */

    _cf = 0; /* logical op clears CF */
    MEM32(0x30BD3C) = MEM32(0x30BD3C) | 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4B);
    ecx = 8;
    edi = 0x30BD34;
    PUSH32(esp, 0x0006DE41u); RECOMP_ICALL_SAFE(0x000DFB90u, _icall_esp); /* manual call 0x000DFB90 */
    }

    PUSH32(esp, 0x170700);
    PUSH32(esp, 0x0006DE4Bu); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;

loc_0006DE4E: ;
    _cf = 0; /* logical op clears CF */
    edi = edi | 0xFFFFFFFFu;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    MEM32(0x2CC350) = esi;
    ecx = 0x23E698; /* "TutorialEndgameMenu" */
    SET_LO8(eax, 0x54);

loc_0006DE60: ;
    _cf = 0; /* logical op clears CF */
    eax = eax ^ edi;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    if (8) _cf = (int)(((edi) >> ((8) - 1)) & 1);
    edi = edi >> 8;
    _cf = 0; /* logical op clears CF */
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006DE60; /* jne: not equal / not zero */

    eax = MEM32(0x30BD34);
    edx = MEM32(0x30BD38);
    _cf = 0; /* logical op clears CF */
    eax = eax & edi;
    ecx = eax + eax * 2;
    eax = edx + ecx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DE93u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    esi = eax;
    SET_LO8(eax, MEM8(0x2F6A38));
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x18) = esi;
    MEM32(esi + 8) = 0x23E698; /* "TutorialEndgameMenu" */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006DF0E; /* jne: not equal / not zero */

    ecx = 0x306018;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DEB3u); RECOMP_ICALL_SAFE(0x0006A990u, _icall_esp); /* GetCurrentLevel__10CGameStatsFv */ /* manual call 0x0006A990 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x306018);
    edi = eax;
    PUSH32(esp, 0x0006DEBFu); RECOMP_ICALL_SAFE(0x0006AA10u, _icall_esp); /* LevelEnableBits__10CGameStatsFPCc */ /* manual call 0x0006AA10 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    if (eax != 1) goto loc_0006DED9; /* jne: not equal / not zero */

    eax = MEM32(esi);
    goto loc_0006DEDB;

loc_0006DED9: ;
    eax = MEM32(ebx);

loc_0006DEDB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006DEE7u); RECOMP_ICALL_SAFE(0x00027690u, _icall_esp); /* manual call 0x00027690 */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006DEEDu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006DEFCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006DEF6u); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006DF04u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006DF01u); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0006DCD0); return; } /* ret */

loc_0006DF0E: ;
    SET_LO8(eax, MEM8(ebp + 0x2A0));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006E0C9; /* je: equal / zero */

    edi = MEM32(0x2F676C);
    MEM8(ebp + 0x2A0) = 0;
    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    esi = 1;
    MEM32(edi + 0x14) = ebp;
    MEM32(edi + 0x10) = esi;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    MEM32(edi + 0x14) = ebp;
    MEM32(edi + 0x10) = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DF44u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    edi = MEM32(0x2F676C);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    MEM32(edi + 0x14) = ebp;
    MEM32(edi + 0x10) = esi;
    MEM32(edi + 8) = ebp;
    MEM32(edi + 0xC) = ebp;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DF5Fu); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (eax == ebp) goto loc_0006DFAB; /* je: equal / zero */

loc_0006DF63: ;
    esi = 0x276D98;

loc_0006DF68: ;
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi) & 0xFFu))) goto loc_0006DF8C; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006DF88; /* je: equal / zero */

    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 1)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi + 1) & 0xFFu))) goto loc_0006DF8C; /* jne: not equal / not zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(2)) >> 32) & 1);
    esi = esi + 2;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006DF68; /* jne: not equal / not zero */

loc_0006DF88: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_0006DF91;

loc_0006DF8C: ;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */

loc_0006DF91: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (eax == ebp) goto loc_0006E018; /* je: equal / zero */

    edi = MEM32(0x2F676C);
    ebx++;
    eax = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DFA7u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (eax != ebp) goto loc_0006DF63; /* jne: not equal / not zero */

loc_0006DFAB: ;
    PUSH32(esp, ebp);
    esi = 0x23E678; /* "AutoSaveFailSwitchedCardsMenu" */
    ebx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006DFBAu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(esp + 0x1C);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF6C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x0006DFDDu); RECOMP_ICALL_SAFE(0x00027690u, _icall_esp); /* manual call 0x00027690 */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0006DFE3u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = MEM32(esp + 0x28);
    edx = MEM32(eax);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0006DFF5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006DFEFu); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0006E001u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006DFFBu); } /* indirect call */
    }

    eax = MEM32(0x206D88);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0006E00Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E00Bu); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0006DCD0); return; } /* ret */

loc_0006E018: ;
    esi = MEM32(0x2F676C);
    PUSH32(esp, esi);
    eax = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E026u); RECOMP_ICALL_SAFE(0x00120C60u, _icall_esp); /* manual call 0x00120C60 */
    }

    _fa = (uint32_t)(MEM32(0x277030)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(0x277030) != eax) goto loc_0006DFAB; /* jne: not equal / not zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E039u); RECOMP_ICALL_SAFE(0x0011F730u, _icall_esp); /* manual call 0x0011F730 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0006E083; /* je: equal / zero */

    PUSH32(esp, ebp);
    esi = 0x23E664; /* "AutoSaveFailMenu" */
    ebx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E04Cu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    esi = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0006E05Fu); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0006E06Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E065u); } /* indirect call */
    }

    ecx = MEM32(0x206D88);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x14); PUSH32(esp, 0x0006E079u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E076u); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0006DCD0); return; } /* ret */

loc_0006E083: ;
    ecx = 0x306018;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E08Du); RECOMP_ICALL_SAFE(0x0006A990u, _icall_esp); /* GetCurrentLevel__10CGameStatsFv */ /* manual call 0x0006A990 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x306018);
    edi = eax;
    PUSH32(esp, 0x0006E099u); RECOMP_ICALL_SAFE(0x0006AA10u, _icall_esp); /* LevelEnableBits__10CGameStatsFPCc */ /* manual call 0x0006AA10 */
    }

    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, ebp);
    PUSH32(esp, 1);
    if (eax != 1) goto loc_0006E0AA; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x20);
    eax = MEM32(edx);
    PUSH32(esp, eax);
    goto loc_0006E0B1;

loc_0006E0AA: ;
    ecx = MEM32(esp + 0x24);
    edx = MEM32(ecx);
    PUSH32(esp, edx);

loc_0006E0B1: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E0B6u); RECOMP_ICALL_SAFE(0x000E70E0u, _icall_esp); /* manual call 0x000E70E0 */
    }

    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0006E0BFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E0BCu); } /* indirect call */
    }

    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0006DCD0); return; } /* ret */

loc_0006E0C9: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E0D0u); RECOMP_ICALL_SAFE(0x0006BF50u, _icall_esp); /* manual call 0x0006BF50 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0006DCD0); return; } /* ret */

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
/* 0x0011FE00  sub_0011FE00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011FE00(void)
{
    avpe_verify_enter(0x0011FE00);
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
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x764));
    esp = esp - 0x764;
    _fa = (uint32_t)(MEM8(0x309F04)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (TEST_NZ(_fa, _fb)) goto loc_0011FE3A; /* jne: not equal / not zero */

    _cf = 0; /* logical op clears CF */
    MEM32(0x309F04) = MEM32(0x309F04) | 1;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = 0xA7;
    edi = 0x309C68;
    rep_stos<uint32_t>(); /* rep stosd */
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x309EF4) = eax;
    MEM32(0x309EF8) = eax;

loc_0011FE3A: ;
    edx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FE43u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    ecx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FE4Du); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(esp + 0x10);
    esi = MEM32(0x2F6890);
    eax = MEM32(esp + 0x14);
    ecx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(edx) < (uint32_t)(esi));
    edx = edx - esi;
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(ecx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */
    ecx = MEM32(0x2F73A0);
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011FE81: ;
    eax = ecx + -1;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)esi) goto loc_0011FE95; /* jl: less (signed <) */

    ecx = MEM32(0x2F739C);
    ecx = ecx + eax * 4;
    goto loc_0011FE9A;

loc_0011FE95: ;
    ecx = 0x2F73A8;

loc_0011FE9A: ;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx == esi) goto loc_0011FEEA; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = esi;
    _fa = (uint32_t)(MEM32(edx)); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (MEM32(edx) <= ecx) goto loc_0011FEAF; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0011FEAF: ;
    ecx = MEM32(0x2F73A0);
    ecx--;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax > (int32_t)ecx) goto loc_0011FEEA; /* jg: greater (signed >) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)esi) goto loc_0011FEEA; /* jl: less (signed <) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(0x2F73A0) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0011FE81; /* jge: greater or equal (signed >=) */

    goto loc_0011FED0;

loc_0011FED0: ;
    ecx = MEM32(0x2F739C);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(0x2F73A0);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)ecx) goto loc_0011FED0; /* jl: less (signed <) */

    goto loc_0011FE81;

loc_0011FEEA: ;
    ecx = MEM32(0x2F6834);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    edi = MEM32(ebp + 8);
    MEM32(0x2F73A0) = esi;
    MEM8(edi + 4) = 1;
    if (ecx == esi) goto loc_0011FF06; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x0011FF06u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011FF03u); } /* indirect call */
    }

loc_0011FF06: ;
    ecx = esp + 0x428;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x21011C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FF18u); RECOMP_ABI_CALL(0x0014E190u, lfn(0x0014E190u)); /* call 0x0014E190 */

    ebx = eax;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    if (ebx == 0xFFFFFFFFu) goto loc_001200D7; /* je: equal / zero */

loc_0011FF23: ;
    ecx = MEM32(0x2F6834);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_0011FF32; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x0011FF32u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011FF2Fu); } /* indirect call */
    }

loc_0011FF32: ;
    eax = esp + 0x568;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2100AC); /* "%s\profile.dat" */
    PUSH32(esp, 0x309CE8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FF49u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40D);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    eax = 0x309CE8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FF60u); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_001200BB; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x409);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    eax = 0x309CE8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FF7Cu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00120047; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011FFB1; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(esp + 0x2AC)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011FFB1; /* je: equal / zero */

    eax = 0x29C;
    ecx = 0x309C68;
    edx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011FFA9u); RECOMP_ICALL_SAFE(0x0013ECC0u, _icall_esp); /* manual call 0x0013ECC0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_0011FFB1; /* jl: less (signed <) */

    _cf = (int)((((uint64_t)(MEM32(esp + 0x24)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(esp + 0x24) = MEM32(esp + 0x24) + eax;

loc_0011FFB1: ;
    eax = MEM32(0x309EF0);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(edi + 0x20));
    _cf = (int)(_fa < _fb);
    if (eax != MEM32(edi + 0x20)) goto loc_00120023; /* jne: not equal / not zero */

    ecx = MEM32(0x309EFC);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(edi + 0x1C));
    _cf = (int)(_fa < _fb);
    if (ecx != MEM32(edi + 0x1C)) goto loc_00120023; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F739C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011FFD0u); RECOMP_ICALL_SAFE(0x00120CA0u, _icall_esp); /* manual call 0x00120CA0 */
    }

    ecx = 0xA7;
    esi = 0x309C68;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */
    edi = eax + 0x188;
    ecx = 0x40;
    esi = esp + 0x66C;
    rep_movs<uint32_t>(); /* rep movsd */
    edi = eax + 0x80;
    ecx = 0x41;
    esi = esp + 0x568;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(esp + 0x43C);
    edi = MEM32(ebp + 8);
    MEM32(eax + 0x28C) = edx;
    ecx = MEM32(esp + 0x440);
    MEM32(eax + 0x290) = ecx;

loc_00120023: ;
    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001200BB; /* je: equal / zero */

    esi = esp + 0x20;
    MEM32(esp + 0x24) = 0;
    MEM8(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00120045u); RECOMP_ICALL_SAFE(0x0013EBB0u, _icall_esp); /* Get__24ZArray<P11CProfileDef,8>Fi */ /* manual call 0x0013EBB0 */
    }

    goto loc_001200BB;

loc_00120047: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F739C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120051u); RECOMP_ICALL_SAFE(0x00120CA0u, _icall_esp); /* manual call 0x00120CA0 */
    }

    edx = MEM32(edi + 0x20);
    MEM32(eax + 0x288) = edx;
    ecx = MEM32(edi + 0x1C);
    MEM32(eax + 0x294) = ecx;
    MEM32(eax + 0x184) = 0;
    edi = eax + 0x188;
    ecx = 0x40;
    esi = esp + 0x66C;
    rep_movs<uint32_t>(); /* rep movsd */
    edi = eax + 0x80;
    ecx = 0x41;
    esi = esp + 0x568;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(0x21009C); /* "DAMAGED PROFILE" */
    edi = MEM32(ebp + 8);
    MEM32(eax) = edx;
    ecx = MEM32(0x2100A0); /* "GED PROFILE" */
    MEM32(eax + 4) = ecx;
    edx = MEM32(0x2100A4); /* "PROFILE" */
    MEM32(eax + 8) = edx;
    ecx = MEM32(0x2100A8);
    MEM32(eax + 0xC) = ecx;

loc_001200BB: ;
    edx = esp + 0x428;
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001200C9u); RECOMP_ABI_CALL(0x0014E29Au, lfn(0x0014E29Au)); /* call 0x0014E29A */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_0011FF23; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001200D7u); RECOMP_ABI_CALL(0x0014E2E1u, lfn(0x0014E2E1u)); /* call 0x0014E2E1 */

loc_001200D7: ;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_001200E0: ;
    eax = MEM32(0x2F73C0);
    eax--;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebx > (int32_t)eax) goto loc_001200F9; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ebx < 0) goto loc_001200F9; /* jl: less (signed <) */

    ecx = MEM32(0x2F73BC);
    eax = ecx + ebx * 4;
    goto loc_001200FE;

loc_001200F9: ;
    eax = 0x2F73C8;

loc_001200FE: ;
    esi = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (esi == 0) goto loc_0012015E; /* je: equal / zero */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x29C);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120115u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edx = eax;
    _cf = 0; /* nothing borrows from zero */
    if (edx != 0) goto loc_00120143; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120125u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */

loc_0012012A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2F739C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120135u); RECOMP_ICALL_SAFE(0x00120D50u, _icall_esp); /* manual call 0x00120D50 */
    }

    eax = MEM32(eax);
    ecx = 0xA7;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */
    ebx++;
    goto loc_001200E0;

loc_00120143: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = 0xA7;
    edi = edx;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = edx + 0x28C;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    goto loc_0012012A;

loc_0012015E: ;
    edx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120168u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = MEM32(esp + 0x18);
    esi = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(eax) < (uint32_t)(esi));
    eax = eax - esi;
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(edx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x1C) = ecx;
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069CC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x2069cc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001201AE; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM8(0x2F6768) = 1;
    goto loc_001201C2;

loc_001201AE: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069D0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2069d0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001201C2; /* jp: parity */

    MEM8(0x2F6768) = 0;

loc_001201C2: ;
    SET_LO8(eax, MEM8(esp + 0x20));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001201E0; /* je: equal / zero */

    esi = esp + 0x20;
    MEM32(esp + 0x24) = 0;
    MEM8(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001201E0u); RECOMP_ICALL_SAFE(0x0013EBB0u, _icall_esp); /* Get__24ZArray<P11CProfileDef,8>Fi */ /* manual call 0x0013EBB0 */
    }

loc_001201E0: ;
    SET_LO8(eax, MEM8(esp + 0x21));
    _cf = 0; /* nothing borrows from zero */
    MEM8(esp + 0x20) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012022B; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = 0x80;
    edi = esp + 0x2C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x22C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x26C;
    rep_stos<uint32_t>(); /* rep stosd */
    SET_LO8(eax, MEM8(esp + 0x21));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012022B; /* je: equal / zero */

    edx = MEM32(esp + 0x2C0);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012022Bu); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_0012022B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0011FE00); return; } /* ret 4 */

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
/* 0x001207A0  sub_001207A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001207A0(void)
{
    avpe_verify_enter(0x001207A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    esp = esp - 0x954;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001207B8u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    ecx = MEM32(0x2F73C0);
    edi = edi;

loc_001207C0: ;
    edx = MEM32(0x2F73BC);
    eax = ecx + -1;
    edi = 0; /* xor self */
    ecx = edx + eax * 4;
    if ((int32_t)eax >= (int32_t)edi) goto loc_001207D7; /* jge: greater or equal (signed >=) */

    ecx = 0x2F73C8;

loc_001207D7: ;
    ecx = MEM32(ecx);
    if (ecx == edi) goto loc_00120830; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = edi;
    if (MEM32(edx) <= ecx) goto loc_001207EC; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_001207EC: ;
    ecx = MEM32(0x2F73C0);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0012082A; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)edi) goto loc_0012082A; /* jl: less (signed <) */

    MEM32(0x2F73C0) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_001207C0; /* jge: greater or equal (signed >=) */

    goto loc_00120810;

    edi = edi;

loc_00120810: ;
    ecx = MEM32(0x2F73BC);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(0x2F73C0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00120810; /* jl: less (signed <) */

    goto loc_001207C0;

loc_0012082A: ;
    edx = MEM32(0x2F73BC);

loc_00120830: ;
    if (edx == edi) goto loc_00120843; /* je: equal / zero */

    eax = MEM32(edx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00120843; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00120843: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    MEM32(0x2F73BC) = edi;
    MEM32(0x2F73C4) = edi;
    MEM32(0x2F73C0) = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0012085Eu); RECOMP_ABI_CALL(0x0011FE00u, lfn(0x0011FE00u)); /* call 0x0011FE00 */

    ecx = esp + 0x418;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x21011C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120870u); RECOMP_ABI_CALL(0x0014E190u, lfn(0x0014E190u)); /* call 0x0014E190 */

    ebx = eax;
    MEM32(esp + 0xC) = ebx;
    if (ebx == 0xFFFFFFFFu) goto loc_00120AA6; /* je: equal / zero */

loc_00120880: ;
    edx = esp + 0x558;
    PUSH32(esp, edx);
    PUSH32(esp, 0x210080); /* "%s\profile.sav" */
    PUSH32(esp, 0x2770B8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120897u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    esp = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x100D);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = 0x2770B8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001208AEu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_00120A8A; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1009);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    eax = 0x2770B8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001208CAu); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax != 0) goto loc_00120B32; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120919; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x29C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001208FF; /* je: equal / zero */

    eax = 0x29C;
    ecx = 0x277038;
    edx = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001208F7u); RECOMP_ICALL_SAFE(0x0013ECC0u, _icall_esp); /* manual call 0x0013ECC0 */
    }

    if ((int32_t)eax < (int32_t)edi) goto loc_001208FF; /* jl: less (signed <) */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) + eax;

loc_001208FF: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120919; /* je: equal / zero */

    esi = esp + 0x10;
    MEM32(esp + 0x14) = edi;
    MEM8(esp + 0x10) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00120919u); RECOMP_ICALL_SAFE(0x0013EBB0u, _icall_esp); /* Get__24ZArray<P11CProfileDef,8>Fi */ /* manual call 0x0013EBB0 */
    }

loc_00120919: ;
    eax = MEM32(ebp + 8);
    edx = MEM32(0x2772C0);
    if (edx != MEM32(eax + 0x20)) goto loc_00120A8A; /* jne: not equal / not zero */

    ecx = MEM32(0x2772CC);
    if (ecx != MEM32(eax + 0x1C)) goto loc_00120A8A; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x42C);
    eax = MEM32(esp + 0x430);
    esi = MEM32(0x2F73A0);
    edi = MEM32(0x2771BC);
    MEM32(0x2772C4) = edx;
    edx = MEM32(0x2F739C);
    ecx = 0; /* xor self */
    MEM32(0x2772C8) = eax;
    esi--;

loc_00120968: ;
    if ((int32_t)ecx > (int32_t)esi) goto loc_00120972; /* jg: greater (signed >) */

    eax = edx;
    if ((int32_t)ecx >= 0) goto loc_00120977; /* jge: greater or equal (signed >=) */

loc_00120972: ;
    eax = 0x2F73A8;

loc_00120977: ;
    eax = MEM32(eax);
    if (eax == 0) goto loc_0012098F; /* je: equal / zero */

    if (MEM32(eax + 0x184) == edi) goto loc_00120A88; /* je: equal / zero */

    ecx++;
    edx = edx + 4;
    goto loc_00120968;

loc_0012098F: ;
    SET_LO8(ecx, MEM8(0x277038));
    eax = 0x277038;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001209AD; /* je: equal / zero */

    edi = edi;

loc_001209A0: ;
    if (((MEM8(eax) & 0xFFu)) == ((0x28 & 0xFFu))) goto loc_001209AD; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_001209A0; /* jne: not equal / not zero */

loc_001209AD: ;
    ecx = MEM32(0x210060); /* " (DELETED)" */
    edx = MEM32(0x210064); /* "LETED)" */
    esi = MEM32(0x2F73C0);
    MEM32(eax) = ecx;
    SET_LO16(ecx, MEM16(0x210068));
    MEM32(eax + 4) = edx;
    SET_LO8(edx, MEM8(0x21006A));
    MEM16(eax + 8) = LO16(ecx);
    MEM8(eax + 0xA) = LO8(edx);
    edx = MEM32(0x2F73BC);
    edi = MEM32(0x2771BC);
    ecx = 0; /* xor self */
    esi--;

loc_001209E7: ;
    if ((int32_t)ecx > (int32_t)esi) goto loc_001209F1; /* jg: greater (signed >) */

    eax = edx;
    if ((int32_t)ecx >= 0) goto loc_001209F6; /* jge: greater or equal (signed >=) */

loc_001209F1: ;
    eax = 0x2F73C8;

loc_001209F6: ;
    ebx = MEM32(eax);
    if (ebx == 0) goto loc_00120A21; /* je: equal / zero */

    if (MEM32(ebx + 0x184) == edi) goto loc_00120A0A; /* je: equal / zero */

    ecx++;
    edx = edx + 4;
    goto loc_001209E7;

loc_00120A0A: ;
    PUSH32(esp, 0x2772C4);
    eax = ebx + 0x28C;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120A1Bu); RECOMP_ABI_CALL(0x00141298u, lfn(0x00141298u)); /* call 0x00141298 */

    if ((int32_t)eax >= 0) goto loc_00120A66; /* jge: greater or equal (signed >=) */

    goto loc_00120A58;

loc_00120A21: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x29C);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120A32u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edx = eax;
    if (edx != 0) goto loc_00120B14; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120A46u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    edx = 0; /* xor self */

loc_00120A4B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2F73BC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120A56u); RECOMP_ICALL_SAFE(0x00120D50u, _icall_esp); /* manual call 0x00120D50 */
    }

    ebx = MEM32(eax);

loc_00120A58: ;
    esi = 0x277038;
    edi = ebx;
    ecx = 0xA7;
    rep_movs<uint32_t>(); /* rep movsd */

loc_00120A66: ;
    edi = ebx + 0x80;
    MEM32(ebx + 0x294) = 0xFFFFFFFFu;
    ebx = MEM32(esp + 0xC);
    ecx = 0x41;
    esi = esp + 0x558;
    rep_movs<uint32_t>(); /* rep movsd */

loc_00120A88: ;
    edi = 0; /* xor self */

loc_00120A8A: ;
    ecx = esp + 0x418;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120A98u); RECOMP_ABI_CALL(0x0014E29Au, lfn(0x0014E29Au)); /* call 0x0014E29A */

    if (eax != 0) goto loc_00120880; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120AA6u); RECOMP_ABI_CALL(0x0014E2E1u, lfn(0x0014E2E1u)); /* call 0x0014E2E1 */

loc_00120AA6: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120AC0; /* je: equal / zero */

    esi = esp + 0x10;
    MEM32(esp + 0x14) = edi;
    MEM8(esp + 0x10) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00120AC0u); RECOMP_ICALL_SAFE(0x0013EBB0u, _icall_esp); /* Get__24ZArray<P11CProfileDef,8>Fi */ /* manual call 0x0013EBB0 */
    }

loc_00120AC0: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    MEM8(esp + 0x10) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120B0B; /* je: equal / zero */

    eax = 0; /* xor self */
    ecx = 0x80;
    edi = esp + 0x1C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x21C;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x25C;
    rep_stos<uint32_t>(); /* rep stosd */
    SET_LO8(eax, MEM8(esp + 0x11));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00120B0B; /* je: equal / zero */

    edx = MEM32(esp + 0x2B0);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120B0Bu); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_00120B0B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x001207A0); return; } /* ret 4 */

loc_00120B14: ;
    eax = 0; /* xor self */
    ecx = 0xA7;
    edi = edx;
    rep_stos<uint32_t>(); /* rep stosd */
    eax = edx + 0x28C;
    ecx = ecx | 0xFFFFFFFFu;
    MEM32(eax) = ecx;
    MEM32(eax + 4) = ecx;
    goto loc_00120A4B;

loc_00120B32: ;
    ecx = esp + 0x558;
    PUSH32(esp, ecx);
    edx = esp + 0x764;
    PUSH32(esp, 0x2100AC); /* "%s\profile.dat" */
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120B4Cu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    eax = esp + 0x76C;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2770B8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120B5Eu); RECOMP_ABI_CALL(0x00148892u, lfn(0x00148892u)); /* call 0x00148892 */

    esp = esp + 0x14;
    goto loc_00120A8A;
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
/* 0x00120DE0  sub_00120DE0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00120DE0(void)
{
    avpe_verify_enter(0x00120DE0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    esp = esp - 0x214;
    eax = MEM32(ebp + 8);
    MEM32(eax + 0x200) = 0;
    SET_LO8(edx, MEM8(0x21005C));
    ecx = MEM32(0x210058); /* ".xmv" */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    MEM8(esp + 0x10) = LO8(edx);
    edx = esp + 0x18;
    PUSH32(esp, edi);
    MEM32(esp + 0x1C) = 0x5C3A44;
    MEM32(esp + 0x10) = ecx;
    esi = edx + 1;

loc_00120E20: ;
    SET_LO8(ecx, MEM8(edx));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00120E20; /* jne: not equal / not zero */

    edx = edx - esi;
    esi = eax + 1;

loc_00120E30: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00120E30; /* jne: not equal / not zero */

    eax = eax - esi;
    ebx = eax;
    eax = esp + 0x10;
    esi = eax + 1;

loc_00120E42: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00120E42; /* jne: not equal / not zero */

    eax = eax - esi;
    MEM32(esp + 0x18) = eax;
    ecx = edx;
    eax = ecx;
    ecx = ecx >> 2;
    esi = esp + 0x1C;
    edi = esp + 0x20;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    esi = MEM32(ebp + 8);
    ecx = ebx;
    eax = ecx;
    ecx = ecx >> 2;
    edi = esp + edx + 0x20;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(esp + 0x18);
    eax = ecx;
    ecx = ecx >> 2;
    edi = ebx + edx;
    edi = esp + edi + 0x20;
    esi = esp + 0x10;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    esi = MEM32(ebp + 8);
    ecx = eax;
    ecx = ecx + ebx;
    ecx = ecx + edx;
    esi = esi + 0x200;
    PUSH32(esp, esi);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    MEM8(esp + ecx + 0x2C) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120EBCu); RECOMP_ABI_CALL(0x001D5A2Du, lfn(0x001D5A2Du)); /* call 0x001D5A2D */

    eax = MEM32(esi);
    edi = 1;
    if (eax == 0) goto loc_00120EF1; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120ED5u); RECOMP_ABI_CALL(0x001D60C2u, lfn(0x001D60C2u)); /* call 0x001D60C2 */

    eax = MEM32(esi);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120EE1u); RECOMP_ABI_CALL(0x001D62C7u, lfn(0x001D62C7u)); /* call 0x001D62C7 */

    ecx = MEM32(esi);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120EE9u); RECOMP_ABI_CALL(0x001D5F71u, lfn(0x001D5F71u)); /* call 0x001D5F71 */

    MEM32(esi) = 0;
    goto loc_00120EFA;

loc_00120EF1: ;
    edx = MEM32(ebp + 8);
    MEM32(edx + 0x208) = edi;

loc_00120EFA: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, 0);
    MEM32(eax + 0x204) = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00120F0Au); RECOMP_ABI_CALL(0x00142DB1u, lfn(0x00142DB1u)); /* call 0x00142DB1 */

    /* int3: debug-trap slide byte, stepped over */

    g_seh_ebp = ebp; sub_00120F10(); { avpe_verify_exit(0x00120DE0); return; } /* fallthrough 0x00120F10 */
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

/* 0x00067930  GSaveCreateNewProfilePacifyMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00067930(void)
{
    avpe_verify_enter(0x00067930);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x500, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00067959, 0x000665C0, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x240FFC;   /* GSaveCreateNewProfilePacifyMenu vtable */
        return mem;
    });
    avpe_probe_note_va(0x00067930, r);
    ret(r, 12);
    avpe_verify_exit(0x00067930);
}

/* 0x00067980  GSaveCreateNewProfilePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067980(void)
{
    avpe_verify_enter(0x00067980);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306298, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00067980);
}

/* 0x00068F60  GSaveOverwriteOrNewProfileMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00068F60[] = {
    {AVPE_STR(0x0024150C, "bOverwrite"), 4, 1, 0x2A0, AVPE_STR(0x00216384, "int")},
};
void sub_00068F60(void)
{
    avpe_verify_enter(0x00068F60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00068F6D, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00068F60);
    ret(n, 4);
    avpe_verify_exit(0x00068F60);
}

/* 0x00068FD0  GSaveOverwriteOrNewProfileMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00068FD0(void)
{
    avpe_verify_enter(0x00068FD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00068FF8, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x2407CC;   /* GSaveOverwriteOrNewProfileMenu vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x2A4) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x00068FD0, r);
    ret(r, 12);
    avpe_verify_exit(0x00068FD0);
}

/* 0x00069030  GSaveOverwriteOrNewProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069030(void)
{
    avpe_verify_enter(0x00069030);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062C8, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00069030);
}

/* 0x000690B0  ItemActivated: a tail jump (jmp 0x6BE50, GBaseMenu::ItemActivated):
 * the callee runs on our caller's frame and returns straight to it */
void sub_000690B0(void)
{
    avpe_verify_enter(0x000690B0);
    avpe_verify_call(0x0006BE50, 0);
    if (!avpe_verify_stub(0x0006BE50)) recomp_lookup(0x0006BE50)();
    avpe_verify_return(0x0006BE50);
    avpe_verify_exit(0x000690B0);
}

/* 0x0006C0F0  GProfileMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006C0F0[] = {
    {AVPE_STR(0x0023E948, "pLoad"), 4, 1, 0x2A0, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x0023E940, "pNew"), 4, 1, 0x2A4, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x002419C4, "pDelete"), 4, 1, 0x2A8, AVPE_STR(0x00249014, "GMenuItem *")},
};
void sub_0006C0F0(void)
{
    avpe_verify_enter(0x0006C0F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006C0FE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006C0F0);
    ret(n, 4);
    avpe_verify_exit(0x0006C0F0);
}

/* 0x0006C220  GProfileMenu::Create (generated: tools/classgen.py) */
void sub_0006C220(void)
{
    avpe_verify_enter(0x0006C220);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023D194});
    avpe_probe_note_va(0x0006C220, r);
    ret(r, 12);
    avpe_verify_exit(0x0006C220);
}

/* 0x0006C270  GProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006C270(void)
{
    avpe_verify_enter(0x0006C270);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061AC, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006C270);
}

/* 0x0006C330  GProfileMenu::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0006C330(void)
{
    avpe_verify_enter(0x0006C330);
    /* a tail jump (jmp 0x6BF50): the callee returns straight to our caller */
    avpe_verify_call(0x0006BF50, 0);
    if (!avpe_verify_stub(0x0006BF50)) recomp_lookup(0x0006BF50)();
    avpe_verify_return(0x0006BF50);
    avpe_verify_exit(0x0006C330);
}

/* 0x0006C530  GNewProfileMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006C530(void)
{
    avpe_verify_enter(0x0006C530);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006C55B, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x23E164;   /* GNewProfileMenu vtable */
        if (!g_ClassTableBuild()) {
            m32(0x2F69A4) = mem;
            m32(0x2F69A8) = 0;
            m32(0x2F69AC) = 0;
            m32(0x2F69B0) = 0;
            m32(0x2F6AD8) = 0;
            m8(0x2F6ACC) = 0;
            m8(0x2F6AE1) = 0;
        }
        return mem;
    }, 8);
    avpe_probe_note_va(0x0006C530, r);
    ret(r, 12);
    avpe_verify_exit(0x0006C530);
}

/* 0x0006C5B0  GNewProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006C5B0(void)
{
    avpe_verify_enter(0x0006C5B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061B0, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006C5B0);
}

/* 0x0006C600  GNewProfileMenu::~GNewProfileMenu() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0006C600(void)
{
    avpe_verify_enter(0x0006C600);
    uint32_t self = reg(ECX);
    m32(self) = 0x23E164;   /* GNewProfileMenu vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F69A4) = 0;
    }
    m32(self) = 0x214D5C;   /* GMenu vtable */
    { GuestFrame pushed(4); gcall_at(0x0006C629, 0x000E2AE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006C600);
}

/* 0x0006C8C0  GNoSpaceForProfileMenu::Create (generated: tools/classgen.py) */
void sub_0006C8C0(void)
{
    avpe_verify_enter(0x0006C8C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x3A0, classgen::CallConstructor{0x0006C960, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x0006C8C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006C8C0);
}

/* 0x0006C910  GNoSpaceForProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006C910(void)
{
    avpe_verify_enter(0x0006C910);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061B4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006C910);
}

/* 0x0006CBE0  GLoadProfileMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006CBE0[] = {
    {AVPE_STR(0x0024906C, "pList"), 4, 1, 0x2A0, AVPE_STR(0x0024905C, "GMenuListBox *")},
    {AVPE_STR(0x0023E88C, "pErrorMenu"), 4, 1, 0x2A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023E878, "pLoadingProfileMenu"), 4, 1, 0x2A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0006CBE0(void)
{
    avpe_verify_enter(0x0006CBE0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006CBEE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006CBE0);
    ret(n, 4);
    avpe_verify_exit(0x0006CBE0);
}

/* 0x0006CD10  GLoadProfileMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006CD10(void)
{
    avpe_verify_enter(0x0006CD10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006CD38, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x23DD64;   /* GLoadProfileMenu vtable */
        if (!g_ClassTableBuild()) {
            m32(0x2F6AD8) = 0;
            m8(0x2F6ACC) = 0;
            m8(0x2F6AE1) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x0006CD10, r);
    ret(r, 12);
    avpe_verify_exit(0x0006CD10);
}

/* 0x0006CD80  GLoadProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006CD80(void)
{
    avpe_verify_enter(0x0006CD80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061BC, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006CD80);
}

/* 0x0006D340  GLoadProfilePacifyMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006D340[] = {
    {AVPE_STR(0x0023E88C, "pErrorMenu"), 4, 1, 0x2A0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0006D340(void)
{
    avpe_verify_enter(0x0006D340);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006D34D, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006D340);
    ret(n, 4);
    avpe_verify_exit(0x0006D340);
}

/* 0x0006D3B0  GLoadProfilePacifyMenu::Create (generated: tools/classgen.py) */
void sub_0006D3B0(void)
{
    avpe_verify_enter(0x0006D3B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023E364});
    avpe_probe_note_va(0x0006D3B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006D3B0);
}

/* 0x0006D400  GLoadProfilePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006D400(void)
{
    avpe_verify_enter(0x0006D400);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061C0, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006D400);
}

/* 0x0006D660  GDeleteProfileMenu::Create (generated: tools/classgen.py) */
void sub_0006D660(void)
{
    avpe_verify_enter(0x0006D660);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023DA7C});
    avpe_probe_note_va(0x0006D660, r);
    ret(r, 12);
    avpe_verify_exit(0x0006D660);
}

/* 0x0006D6B0  the same code as its twins in notes/twins.md row S9 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0006D6B0(void)
{
    avpe_verify_enter(0x0006D6B0);
    uint32_t self = reg(ECX);
    m32(self) = 0x214D5C;   /* GMenu vtable */
    { GuestFrame pushed(4); gcall_at(0x0006D6BE, 0x000E2AE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006D6B0);
}

/* 0x0006D6D0  GDeleteProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006D6D0(void)
{
    avpe_verify_enter(0x0006D6D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061C4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006D6D0);
}

/* 0x0006DBF0  GEndGameSaveProfileMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006DBF0(void)
{
    avpe_verify_enter(0x0006DBF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006DC18, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x23D87C;   /* GEndGameSaveProfileMenu vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0006DC30, 0x000E6E90, 4, {0}, regs().set(ECX, mem).set(ESI, mem));   /* GMenu::DisplayMenu(GMenu *) */
        }
        return mem;
    });
    avpe_probe_note_va(0x0006DBF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006DBF0);
}

/* 0x0006DC50  GEndGameSaveProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006DC50(void)
{
    avpe_verify_enter(0x0006DC50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061CC, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006DC50);
}

/* 0x0006E410  GCreateProfilePacifyMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006E410[] = {
    {AVPE_STR(0x0023E63C, "bDontClear"), 4, 1, 0x2A4, AVPE_STR(0x00216384, "int")},
};
void sub_0006E410(void)
{
    avpe_verify_enter(0x0006E410);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006E41D, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006E410);
    ret(n, 4);
    avpe_verify_exit(0x0006E410);
}

/* 0x0006E480  GCreateProfilePacifyMenu::~GCreateProfilePacifyMenu(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0006E480(void)
{
    avpe_verify_enter(0x0006E480);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0006E488, 0x0006E0E0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006E480);
}

/* 0x0006E490  GCreateProfilePacifyMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006E490(void)
{
    avpe_verify_enter(0x0006E490);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006E4B8, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x23DF64;   /* GCreateProfilePacifyMenu vtable */
        gcall_at(0x0006E4CB, 0x000E1A50, 8, {m32(0x2F6834), 1}, regs().set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x0006E490, r);
    ret(r, 12);
    avpe_verify_exit(0x0006E490);
}

/* 0x0006E4F0  GCreateProfilePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006E4F0(void)
{
    avpe_verify_enter(0x0006E4F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061D0, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006E4F0);
}

/* 0x0006E6B0  GDeleteProfilePacifyMenu::~GDeleteProfilePacifyMenu(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0006E6B0(void)
{
    avpe_verify_enter(0x0006E6B0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0006E6B8, 0x0006E540, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006E6B0);
}

/* 0x0006E6C0  GDeleteProfilePacifyMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006E6C0(void)
{
    avpe_verify_enter(0x0006E6C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006E6E8, 0x0006BD20, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GControlOptionsMenu::GControlOptionsMenu() */
        m32(mem) = 0x23E264;   /* GDeleteProfilePacifyMenu vtable */
        gcall_at(0x0006E6FB, 0x000E1A50, 8, {m32(0x2F6834), 1}, regs().set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x0006E6C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006E6C0);
}

/* 0x0006E720  GDeleteProfilePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006E720(void)
{
    avpe_verify_enter(0x0006E720);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061D4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006E720);
}

/* 0x0006E7B0  GErrorDeletingProfileMenu::Create (generated: tools/classgen.py) */
void sub_0006E7B0(void)
{
    avpe_verify_enter(0x0006E7B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023DB7C});
    avpe_probe_note_va(0x0006E7B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006E7B0);
}

/* 0x0006E800  GErrorDeletingProfileMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006E800(void)
{
    avpe_verify_enter(0x0006E800);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061D8, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006E800);
}

/* 0x0006EDD0  GRecoverProfilePacifyMenu::Create (generated: tools/classgen.py) */
void sub_0006EDD0(void)
{
    avpe_verify_enter(0x0006EDD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023D97C});
    avpe_probe_note_va(0x0006EDD0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006EDD0);
}

/* 0x0006EE20  GRecoverProfilePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006EE20(void)
{
    avpe_verify_enter(0x0006EE20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061E4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006EE20);
}

/* 0x0006EFF0  GNewProfileMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006EFF0[] = {
    {AVPE_STR(0x0023D17C, "pNewNameFormat"), 4, 1, 0x2B0, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0023F4F8, "pNoCardMenu"), 4, 1, 0x2A0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023D16C, "pCreatingMenu"), 4, 1, 0x2A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023D15C, "pNoFormatMenu"), 4, 1, 0x2A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023F4E8, "pNoSpaceMenu"), 4, 1, 0x2AC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0006EFF0(void)
{
    avpe_verify_enter(0x0006EFF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006EFFE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006EFF0);
    ret(n, 4);
    avpe_verify_exit(0x0006EFF0);
}

/* 0x0006F1E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0006F1E0(void)
{
    avpe_verify_enter(0x0006F1E0);
    uint32_t self = reg(ECX);
    double f6F1E0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f6F1E0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v6F1FB = m32(self + 0x28);
    if (v6F1FB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x23BD9C;   /* AuroraTargetListKiller vtable */
    m32(0x2F699C) = self;
    m32(self + 0x2C) = m32(0x206D78);
    ret(self, 0);
    avpe_verify_exit(0x0006F1E0);
}

/* 0x000DC5E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DC5E0(void)
{
    avpe_verify_enter(0x000DC5E0);
    uint32_t in_eax = reg(EAX);
    uint32_t vDC5E0 = m32(in_eax - 0x4);
    uint32_t vDC5E3 = m32(vDC5E0 + 0x8);
    m32(vDC5E0 + 0x8) = 0;
    uint32_t vDC5ED = m32(vDC5E3);
    if (vDC5ED > vDC5E0) {
        m32(vDC5E3) = vDC5E0;
    }
    ret(vDC5E0, 0);
    avpe_verify_exit(0x000DC5E0);
}

/* 0x00163D20  static initialiser: GSaveCreateNewProfilePacifyMenu class id = GObject::AddClassId("GSaveCreateNewProfilePacifyMenu", Create, 0x80008000, ...) */
void sub_00163D20(void)
{
    avpe_verify_enter(0x00163D20);
    m32(0x00306298) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002416E8, "GSaveCreateNewProfilePacifyMenu"), 0x00067930, 0x80008000, 0x0028892C});
    ret_void(0);
    avpe_verify_exit(0x00163D20);
}

/* 0x00163EA0  static initialiser: GSaveOverwriteOrNewProfileMenu class id = GObject::AddClassId("GSaveOverwriteOrNewProfileMenu", Create, 0x80008000, ...) */
void sub_00163EA0(void)
{
    avpe_verify_enter(0x00163EA0);
    m32(0x003062C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002414EC, "GSaveOverwriteOrNewProfileMenu"), 0x00068FD0, 0x80008000, 0x002888FC});
    ret_void(0);
    avpe_verify_exit(0x00163EA0);
}

/* 0x00164160  static initialiser: GProfileMenu class id = GObject::AddClassId("GProfileMenu", Create, 0x80008000, ...) */
void sub_00164160(void)
{
    avpe_verify_enter(0x00164160);
    m32(0x003061AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E930, "GProfileMenu"), 0x0006C220, 0x80008000, 0x002889DC});
    ret_void(0);
    avpe_verify_exit(0x00164160);
}

/* 0x00164180  static initialiser: GNewProfileMenu class id = GObject::AddClassId("GNewProfileMenu", Create, 0x80008000, ...) */
void sub_00164180(void)
{
    avpe_verify_enter(0x00164180);
    m32(0x003061B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E920, "GNewProfileMenu"), 0x0006C530, 0x80008000, 0x002889D8});
    ret_void(0);
    avpe_verify_exit(0x00164180);
}

/* 0x001641A0  static initialiser: GNoSpaceForProfileMenu class id = GObject::AddClassId("GNoSpaceForProfileMenu", Create, 0x80008000, ...) */
void sub_001641A0(void)
{
    avpe_verify_enter(0x001641A0);
    m32(0x003061B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E8E0, "GNoSpaceForProfileMenu"), 0x0006C8C0, 0x80008000, 0x002889D4});
    ret_void(0);
    avpe_verify_exit(0x001641A0);
}

/* 0x001641E0  static initialiser: GLoadProfileMenu class id = GObject::AddClassId("GLoadProfileMenu", Create, 0x80008000, ...) */
void sub_001641E0(void)
{
    avpe_verify_enter(0x001641E0);
    m32(0x003061BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E864, "GLoadProfileMenu"), 0x0006CD10, 0x80008000, 0x002889CC});
    ret_void(0);
    avpe_verify_exit(0x001641E0);
}

/* 0x00164200  static initialiser: GLoadProfilePacifyMenu class id = GObject::AddClassId("GLoadProfilePacifyMenu", Create, 0x80008000, ...) */
void sub_00164200(void)
{
    avpe_verify_enter(0x00164200);
    m32(0x003061C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E76C, "GLoadProfilePacifyMenu"), 0x0006D3B0, 0x80008000, 0x002889C8});
    ret_void(0);
    avpe_verify_exit(0x00164200);
}

/* 0x00164220  static initialiser: GDeleteProfileMenu class id = GObject::AddClassId("GDeleteProfileMenu", Create, 0x80008000, ...) */
void sub_00164220(void)
{
    avpe_verify_enter(0x00164220);
    m32(0x003061C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E758, "GDeleteProfileMenu"), 0x0006D660, 0x80008000, 0x002889C4});
    ret_void(0);
    avpe_verify_exit(0x00164220);
}

/* 0x00164260  static initialiser: GEndGameSaveProfileMenu class id = GObject::AddClassId("GEndGameSaveProfileMenu", Create, 0x80008000, ...) */
void sub_00164260(void)
{
    avpe_verify_enter(0x00164260);
    m32(0x003061CC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E6B8, "GEndGameSaveProfileMenu"), 0x0006DBF0, 0x80008000, 0x002889BC});
    ret_void(0);
    avpe_verify_exit(0x00164260);
}

/* 0x00164280  static initialiser: GCreateProfilePacifyMenu class id = GObject::AddClassId("GCreateProfilePacifyMenu", Create, 0x80008000, ...) */
void sub_00164280(void)
{
    avpe_verify_enter(0x00164280);
    m32(0x003061D0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E620, "GCreateProfilePacifyMenu"), 0x0006E490, 0x80008000, 0x002889B8});
    ret_void(0);
    avpe_verify_exit(0x00164280);
}

/* 0x001642A0  static initialiser: GDeleteProfilePacifyMenu class id = GObject::AddClassId("GDeleteProfilePacifyMenu", Create, 0x80008000, ...) */
void sub_001642A0(void)
{
    avpe_verify_enter(0x001642A0);
    m32(0x003061D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E5E8, "GDeleteProfilePacifyMenu"), 0x0006E6C0, 0x80008000, 0x002889B4});
    ret_void(0);
    avpe_verify_exit(0x001642A0);
}

/* 0x001642C0  static initialiser: GErrorDeletingProfileMenu class id = GObject::AddClassId("GErrorDeletingProfileMenu", Create, 0x80008000, ...) */
void sub_001642C0(void)
{
    avpe_verify_enter(0x001642C0);
    m32(0x003061D8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E5CC, "GErrorDeletingProfileMenu"), 0x0006E7B0, 0x80008000, 0x002889B0});
    ret_void(0);
    avpe_verify_exit(0x001642C0);
}

/* 0x00164320  static initialiser: GRecoverProfilePacifyMenu class id = GObject::AddClassId("GRecoverProfilePacifyMenu", Create, 0x80008000, ...) */
void sub_00164320(void)
{
    avpe_verify_enter(0x00164320);
    m32(0x003061E4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E578, "GRecoverProfilePacifyMenu"), 0x0006EDD0, 0x80008000, 0x002889A4});
    ret_void(0);
    avpe_verify_exit(0x00164320);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
