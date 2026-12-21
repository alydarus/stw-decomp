/* FUN_802198c0 @ 802198c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802194d8 (se_priestess_attack.cpp at 0x80339930) sets capacity and clears count at +0x0/+0x4,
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

void fn_80219914(Entry *entry);

void fn_802198c0(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_80219914(pool->ptrs[i]);
    }
}
