/* FUN_80210e9c @ 80210e9c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80210998 (se_deathfog.cpp at 0x80339728) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

void fn_80210ef0(Entry *entry);

void fn_80210e9c(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_80210ef0(pool->ptrs[i]);
    }
}
