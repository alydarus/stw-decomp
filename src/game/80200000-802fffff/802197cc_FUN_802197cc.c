/* FUN_802197cc @ 802197cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802194d8 (se_priestess_attack.cpp at 0x80339930) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * The same loop stores the array index at entry +0xf10.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0xf10];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct { float x, y, z; } Vec3;

void fn_802180e0(Entry *entry, Vec3 *pos);

int fn_802197cc(Pool *pool, Vec3 *pos)
{
    int slot;

    if (pool->count < pool->capacity) {
        fn_802180e0(pool->ptrs[pool->count], pos);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
