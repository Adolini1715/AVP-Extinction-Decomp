/* ZArray<T, GROW>: Zono's growable array (PS2 symbol table: ZArray<5Decal,32>
 * and friends), as the compiler laid it out and inlined it:
 *
 *     T   *m_pData;      +0  heap block, GROW more elements at a time
 *     int  m_Count;      +4
 *     int  m_Size;       +8  capacity
 *     T    m_Default;    +C  what Get() returns for an index out of range
 *
 * The objects live in guest memory, so the template works on guest
 * addresses; the element type T must be a plain struct of the guest layout.
 * Growing calls the game's allocator and its vector-constructor helper with
 * the element constructor the original passes (CTOR), so the side effects are
 * the original's. Out-of-line instantiations in the binary (e.g. GInputDevice's
 * handler array at 0xE9040/0xE9100/0xE91C0/0xE92D0) are entries calling these. */
#pragma once
#include "avpe/guest.h"
#include <cstring>

namespace avpe {

enum : uint32_t {
    Heap_Alloc    = 0x000DC4D0,   /* (heap, size, align) -> block; stdcall */
    g_GameHeap    = 0x002CC2E4,   /* the heap ZArray and most game objects use */
    vbail         = 0x0011A640,   /* vbail(const char *fmt, ...): fatal error; cdecl */
    VecCtor       = 0x000274D0,   /* (array, element size, count, ctor(this in ecx)); stdcall */
};

/* Free a heap block: inlined everywhere (operator delete / ZArray). The word
 * before the block points to its record; clear the record's owner word and
 * lower the pool's first-free marker if this record is below it. */
inline void ZFree(uint32_t p)
{
    uint32_t rec = m32(p - 4);
    uint32_t pool = m32(rec + 8);
    m32(rec + 8) = 0;
    if (m32(pool) > rec)
        m32(pool) = rec;
}

template <class T, int GROW, uint32_t CTOR>
struct ZArray {
    uint32_t m_pData;
    int32_t  m_Count;
    int32_t  m_Size;
    T        m_Default;

    T *Data() const { return (T *)XBOX_PTR(m_pData); }

    T *Get(int i)
    {
        if (i <= m_Count - 1 && i >= 0)
            return &Data()[i];
        return &m_Default;
    }

    /* Append a copy of v (passed by value: a copy is taken before growing). */
    T *Add(T v)
    {
        if (m_Count == m_Size) {
            uint32_t old = m_pData;
            int32_t size = m_Size + GROW;
            m_Size = size;
            uint32_t data = gcall(Heap_Alloc, 12, {g_GameHeap, (uint32_t)(size * (int)sizeof(T)), 0x10});
            if (!data)
                gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            else if (CTOR)                              /* plain data (CTOR 0): no constructor */
                gcall(VecCtor, 16, {data, (uint32_t)sizeof(T), (uint32_t)size, CTOR});
            m_pData = data;
            if (old) {
                std::memcpy(gp(data), gp(old), (size_t)m_Count * sizeof(T));
                ZFree(old);
            }
        }
        Data()[m_Count] = v;
        m_Count++;
        return &Data()[m_Count - 1];
    }

    /* Store v at i, first appending defaults up to i. */
    T *SetAt(int i, T v)
    {
        while (i > m_Count - 1)
            Add(m_Default);
        Data()[i] = v;
        return &Data()[i];
    }

    /* Insert v at i (after the end: SetAt). */
    T *InsertAt(int i, T v)
    {
        if (i > m_Count - 1)
            return SetAt(i, v);
        Add(m_Default);
        for (int k = m_Count - 1; k > i; k--)
            Data()[k] = Data()[k - 1];
        Data()[i] = v;
        return &Data()[i];
    }

    /* Remove the element at i; true if i was out of range. */
    bool RemoveAt(int i)
    {
        if (i > m_Count - 1 || i < 0)
            return true;
        m_Count = m_Count - 1;
        for (int k = i; k < m_Count; k++)
            Data()[k] = Data()[k + 1];
        return false;
    }

    void RemoveAll()
    {
        if (m_pData)
            ZFree(m_pData);
        m_pData = 0;
        m_Size = 0;
        m_Count = 0;
    }
};

} // namespace avpe
