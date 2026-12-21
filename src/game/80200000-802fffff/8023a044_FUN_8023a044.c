/* FUN_8023a044 @ 8023a044 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for(i<p->n;i++) fn(arr[i]) strength-reduced; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023b6e0 (se_sejanus_shield.cpp at 8033d240) builds this pool.
 * GC 8023b9e8 removes an entry from the active list (+0xc) and decrements count (+4). */
#include "match/ctx.h"

typedef struct Entry_8023b950 Entry_8023b950;

typedef struct Pool {
    s32 capacity;
    s32 count;
    Entry_8023b950 *entries;
    Entry_8023b950 **active;
} Pool;

void fn_8023b694(Entry_8023b950 *entry);

void fn_8023a044(Pool *pool)
{
    s32 i;

    for (i = 0; i < pool->count; i++) {
        fn_8023b694(pool->active[i]);
    }
}
