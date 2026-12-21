/* CL_8021ef18 @ 8021ef18  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021ede0 (se_zombie_rise.cpp at 0x803399f0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021ef18 forwards r4 and f1 on each call to 8021ef84.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

void fn_8021ef84(Entry *entry, u8 flag, f32 value);

void fn_8021ef18(Pool *pool, u8 flag, f32 value)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_8021ef84(pool->ptrs[i], flag, value);
    }
}
