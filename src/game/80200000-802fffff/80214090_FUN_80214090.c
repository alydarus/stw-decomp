/* FUN_80214090 @ 80214090  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80213d60 (se_highlight.cpp at 0x803398c8) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 802140fc stores the array index at entry +0x0.
 */
#include "match/ctx.h"

typedef struct {
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct { float x, y, z; } Vec3;

void fn_80213838(Entry *entry, const Vec3 *pos, int kind);

int fn_80214090(Pool *pool, const Vec3 *pos, int kind)
{
    int slot;

    if (pool->count < pool->capacity) {
        fn_80213838(pool->ptrs[pool->count], pos, kind);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
