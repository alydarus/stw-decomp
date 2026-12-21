/* FUN_80211f30 @ 80211f30 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) if(x) not x!=0.0f; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80211d54 (se_explosion_ring.cpp at 0x80339878) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 80211fa8 stores the array index at entry +0x10.
 * GC 80211b40 takes f1 alongside the pointer argument (C++ symbol in functions.csv).
 * GC 80211b5c-80211b74 copy the vector components and store f1 at +0x18.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct { float x, y, z, w; } Vec4;

void fn_80211b40__FP1ORC2V4f(Entry *entry, const Vec4 *vec, float value);

int fn_80211f30(Pool *pool, const Vec4 *vec, float value)
{
    int slot;

    if (value && pool->count < pool->capacity) {
        fn_80211b40__FP1ORC2V4f(pool->ptrs[pool->count], vec, value);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
