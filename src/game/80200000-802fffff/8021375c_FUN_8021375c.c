/* FUN_8021375c @ 8021375c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80213d60 (se_highlight.cpp at 0x803398c8) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * The target at 80213d10 exports FUN_80213d10.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

void FUN_80213d10(Entry *entry);

void fn_8021375c(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        FUN_80213d10(pool->ptrs[i]);
    }
}
