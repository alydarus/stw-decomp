/* FUN_8021f290 @ 8021f290  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021ede0 (se_zombie_rise.cpp at 0x803399f0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * The same loop stores the array index at entry +0x4.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x4];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct { float x, y, z, w; } Vec4;

void fn_8021f2fc(Entry *entry, const Vec4 *pos);

int fn_8021f290(Pool *pool, const Vec4 *pos)
{
    int slot;

    if (pool->count < pool->capacity) {
        fn_8021f2fc(pool->ptrs[pool->count], pos);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
