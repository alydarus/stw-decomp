/* FUN_8021e7e8 @ 8021e7e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if swap-with-last loop, for form; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021e6ac (se_standard_gib.cpp at 0x803399c0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021db20 returns a byte. A failed test swaps the last active pointer into this slot.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

u8 fn_8021db20(Entry *entry, f32 dt);

void fn_8021e7e8(Pool *pool, f32 dt)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_8021db20(pool->ptrs[i], dt)) {
            Entry *last;

            pool->count--;
            last = pool->ptrs[pool->count];
            pool->ptrs[pool->count] = pool->ptrs[i];
            pool->ptrs[i] = last;
        }
    }
}
