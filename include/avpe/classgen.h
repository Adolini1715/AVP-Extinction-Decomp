/* Class boilerplate every GObject class compiles to (Create,
 * IsDerivedFromClassId, GetParentClassId), as generic C++ that
 * tools/classgen.py instantiates per class with the constants it reads from
 * each function. When a class is decompiled properly its entries move into
 * the class and leave the generated section. */
#pragma once
#include "avpe/guest.h"
#include "avpe/types.h"
#include "avpe/GObject.h"
#include "avpe/ZArray.h"
#include <initializer_list>

namespace avpe {

enum : uint32_t {
    GObject_AddClassId = 0x000D7180,  /* GObject::AddClassId(name, Create, flags, unsigned *out) -> class id; stdcall */
};

namespace classgen {

/* The engine's CRC-32 of a C string, as static initialisers compute class
 * and name ids: start at ~0, no final xor, the table at 0x26AFA0. */
inline uint32_t CRC(uint32_t str_va)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str_va; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}
inline uint32_t CRC(const char *s)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (; *s; s++)
        crc = m32(0x0026AFA0 + 4 * (((uint8_t)*s ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* Is `id` one of `ids` (addresses of class id globals: the class and the
 * ancestors whose test the compiler inlined)? Otherwise ask the next class
 * up: a tail jump with the id on the stack, or (an LTCG clone of that
 * function) a call with the id in eax. */
inline bool IsDerivedFromClassId(uint32_t id, std::initializer_list<uint32_t> ids, uint32_t parent, bool parentTakesEax = false)
{
    for (uint32_t a : ids)
        if (id == m32(a))
            return true;
    if (parentTakesEax)
        return (uint8_t)gcall(parent, 0, {}, regs().set(EAX, id));
    return (uint8_t)gcall(parent, 4, {id}, regs().set(EAX, id));
}

/* The constructor is a function: memory in the registers it reads, returns this. */
inline Regs RegsMask(uint32_t mask, uint32_t v)
{
    Regs r;
    for (int i = EAX; i <= EBP; i++)
        if (mask & (1u << i)) r.set((Reg)i, v);
    return r;
}
#define AVPE_REGS1(a) (1u << (a))
#define AVPE_REGS2(a, b) ((1u << (a)) | (1u << (b)))

struct CallConstructor {
    uint32_t ctor, in;                                  /* in: register mask */
    bool stack = false;                                 /* memory pushed too (the constructor pops it) */
    uint32_t operator()(uint32_t mem) const {
        return stack ? gcall(ctor, 4, {mem}, RegsMask(in, mem)) : gcall(ctor, 0, {}, RegsMask(in, mem));
    }
};

/* The class's own constructor only sets its vtable, after its base's. */
struct BaseThenVtable {
    uint32_t base, in, vtable;
    uint32_t byteOff = 0; uint8_t byteVal = 0;          /* one byte member some set too */
    uint32_t operator()(uint32_t mem) const {
        gcall(base, 0, {}, RegsMask(in, mem));
        if (byteOff)
            m8(mem + byteOff) = byteVal;
        m32(mem) = vtable;
        return mem;
    }
};

/* No constructor function: GObject's constructor inlined (schedule the first
 * process now, or "not scheduled" when a wake was pending), then the vtable. */
struct InlineObject {
    uint32_t vtable;
    uint32_t operator()(uint32_t mem) const {
        GObject *o = (GObject *)XBOX_PTR(mem);
        if (o->SleepyTime > -1.0e10f)
            o->SleepyTime = 0.0f;
        o->m_vtable = VT_GObject;
        if (o->Sleeping) {
            o->SleepyTime = -1.0e10f;
            o->Sleeping = 0;
        }
        o->m_vtable = vtable;
        return mem;
    }
};

/* Create(parent, type, h, fill, load): allocate `size` bytes through
 * GObject's operator new, construct, and outside the boot class-table build
 * call PostConstruction (vtable slot 1); the original makes that call even
 * when allocation failed. parent in ecx, type in edx, the rest on the stack.
 * `saved`: the bytes of registers the original pushes first (one or two). */
template <class Construct>
inline uint32_t Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load, uint32_t size, Construct construct,
                       uint32_t saved = 4)
{
    GuestFrame saves(saved);                            /* push esi (or edi), maybe another */
    uint32_t mem = gcall(GObject_op_new, 16, {h.h, type, fill, load}, regs().set(EAX, parent).set(ECX, size));
    uint32_t obj = mem ? construct(mem) : 0;
    if (!g_ClassTableBuild())
        gcall(m32(m32(obj) + 4), 0, {}, regs().set(ECX, obj));
    return obj;
}

/* SpecifyEditable: one entry per editable field, filled in the order the
 * original fills them (the type registration reads the size). */
#ifndef AVPE_NATIVE
typedef uint32_t gstr;                                  /* guest address of the original's string */
#else
typedef const char *gstr;
#endif
enum : uint32_t {
    GObject_RegisterEditableType = 0x000D6B20,          /* (EditableInfo * in ebx, const char *type), sets +6; stdcall */
};
struct Editable { gstr name; uint16_t size; uint8_t flags; uint32_t offset; gstr type; };

template <size_t N>
inline uint32_t SpecifyEditable(uint32_t pp, const Editable (&fields)[N])
{
    for (const Editable &f : fields) {
        uint32_t e = m32(pp);                           /* EditableInfo *: 12 bytes */
        m32(e) = CRC(f.name);
        m32(e + 8) = f.offset;
        m16(e + 4) = f.size;
        m8(e + 7) = f.flags;
        gcall(GObject_RegisterEditableType, 4, {(uint32_t)f.type}, regs().set(EBX, e));
        m32(pp) = e + 12;
    }
    return N;
}

/* Messages: each CMessage subclass registers its type at startup
 * (MessageTypeEntry::Add(id) returns the entry; it takes the factory, the
 * message's size and its name, and the id is kept in a static) and has a
 * factory, Create, that allocates one from the game heap and sets its type. */
enum : uint32_t {
    MessageTypeEntry_Add = 0x000D7B20,                  /* eax: type id; returns the entry */
};
inline uint32_t MessageCreate(uint32_t size, uint32_t id, uint8_t flags)
{
    uint32_t m = gcall(Heap_Alloc, 12, {g_GameHeap, size, 0x10});
    if (!m) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    m32(m) = id;                                        /* CMessage: type, next, flags */
    m8(m + 8) = flags;
    m32(m + 4) = 0;
    return m;
}
inline void MessageRegister(uint32_t id, uint32_t create, uint32_t size, gstr name, uint32_t idStatic)
{
    uint32_t e = gcall(MessageTypeEntry_Add, 0, {}, regs().set(EAX, id));
    m32(e) = create;
    m32(e + 4) = size;
    m32(e + 8) = (uint32_t)name;
    m32(idStatic) = id;
}

/* The engine's name table (0x1368C0: the name in esi, the static that
 * receives the entry in ebx, a value on the stack): out = the entry for
 * name, created on first use; a non-zero value is stored in it. Static
 * initialisers fill named handles this way (PS2: Behavior_Fight and its
 * Behavior_Fight_Constructor_Handle). */
enum : uint32_t {
    NameTable_Entry = 0x001368C0,
    CRT_atexit      = 0x001476B9,                       /* cdecl */
};
inline void NameEntry(gstr name, uint32_t out, uint32_t value)
{
    GuestFrame saves(8);                                /* push ebx, esi */
    gcall(NameTable_Entry, 4, {value}, regs().set(ESI, (uint32_t)name).set(EBX, out));
}

} // namespace classgen
} // namespace avpe
