/* FUN_802168d4 @ 802168d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80216b30 (se_medusa_beam.cpp at 0x803398f8) sets capacity and clears count at +0x10/+0x14,
 * allocates entries at +0x18 and fills the pointer array at +0x1c with their addresses.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    char pad[0x10];
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

void fn_80216a70(Entry *entry);

void fn_802168d4(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_80216a70(pool->ptrs[i]);
    }
    pool->count = 0;
}
