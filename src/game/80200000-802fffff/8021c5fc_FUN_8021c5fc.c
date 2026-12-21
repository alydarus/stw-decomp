/* FUN_8021c5fc @ 8021c5fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021c4c0 (se_shrine.cpp at 0x803399a0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021c668 stores the array index at entry +0x10.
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

void fn_8021c694(Entry *entry, const Vec4 *pos, int arg2, int arg3);

int fn_8021c5fc(Pool *pool, const Vec4 *pos, int arg2, int arg3)
{
    int slot;

    if (pool->count < pool->capacity) {
        fn_8021c694(pool->ptrs[pool->count], pos, arg2, arg3);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
