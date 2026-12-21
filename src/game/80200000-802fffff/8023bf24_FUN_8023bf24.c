/* FUN_8023bf24 @ 8023bf24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023c2a8 (se_sejanus_teleport.cpp at 8033d288) builds this pool.
 * GC 8023c538 removes an entry from the active list (+0xc) and decrements count (+4). */
#include "match/ctx.h"

typedef struct Entry_8023c4e0 Entry_8023c4e0;

typedef struct Pool {
    s32 capacity;
    s32 count;
    Entry_8023c4e0 *entries;
    Entry_8023c4e0 **active;
} Pool;

void fn_8023c27c(Entry_8023c4e0 *entry);

void fn_8023bf24(Pool *pool)
{
    s32 i;

    for (i = 0; i < pool->count; i++) {
        fn_8023c27c(pool->active[i]);
    }
}
