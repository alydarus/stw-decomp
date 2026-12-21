/* FUN_80213198 @ 80213198  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80212870 (se_fire.cpp at 0x80339890) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 80212b28 stores the array index at entry +0xa8.
 * 802123cc reads the incoming f1 and f2 and returns a byte, tested here with clrlwi.
 * GC 8021240c stores f1 at +0xa4 and 80212410 saves f2 for the angle calculation.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0xa8];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct { float x, y, z; } Vec3;

u8 fn_802123cc(Entry *entry, Vec3 *pos, int type, int k, float value, float angle);

int fn_80213198(Pool *pool, Vec3 *pos, int type, int k, float value, float angle)
{
    int slot;

    if (pool->count < pool->capacity &&
        fn_802123cc(pool->ptrs[pool->count], pos, type, k, value, angle)) {
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
