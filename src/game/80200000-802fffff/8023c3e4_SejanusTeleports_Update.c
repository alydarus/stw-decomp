/* SejanusTeleports_Update @ 8023c3e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023c2a8 (se_sejanus_teleport.cpp at 8033d288) builds this pool.
 * GC 8023c538 removes an entry from the active list (+0xc) and decrements count (+4).
 * GC 8023c4e0 stores the array index at +0x10. GC 8023c538 uses it with stride 0x6c.
 * GC 8023c444 passes the pool and the address of the index to 8023c538. */
#include "match/ctx.h"

typedef struct Entry_8023c4e0 Entry_8023c4e0;

typedef struct Pool {
    s32 capacity;
    s32 count;
    Entry_8023c4e0 *entries;
    Entry_8023c4e0 **active;
} Pool;

struct Entry_8023c4e0 {
    u8 pad0[0x10];
    s32 index;
    u8 pad14[0x6c - 0x14];
};

u8 SejanusTeleportEffect_Update(Entry_8023c4e0 *entry, int arg, f32 dt);
void SejanusTeleports_Stop(Pool *pool, s32 *index);

void SejanusTeleports_Update(Pool *pool, int arg, f32 dt)
{
    s32 i;

    for (i = 0; i < pool->count; i++) {
        if (!SejanusTeleportEffect_Update(pool->active[i], arg, dt)) {
            Entry_8023c4e0 *entry = pool->active[i];
            s32 index = entry->index;
            SejanusTeleports_Stop(pool, &index);
        }
    }
}
