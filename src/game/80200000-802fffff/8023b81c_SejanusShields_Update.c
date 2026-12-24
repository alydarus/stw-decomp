/* 8023b81c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusShields_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023b6e0 (se_sejanus_shield.cpp at 8033d240) builds this pool.
 * GC 8023b9e8 removes an entry from the active list (+0xc) and decrements count (+4).
 * GC 8023b950 stores the array index at +0x878. GC 8023b9e8 uses it with stride 0x8b0.
 * GC 801abd0c..28 passes the same time step to this pool and 8023c3e4 (see 8023bf78).
 * GC 8023b84c..58 forwards f1 and r4. GC 8023a0a4 tests the low byte of r4. */
#include "match/ctx.h"

typedef struct Entry_8023b950 Entry_8023b950;

typedef struct Pool {
    s32 capacity;
    s32 count;
    Entry_8023b950 *entries;
    Entry_8023b950 **active;
} Pool;

struct Entry_8023b950 {
    u8 pad0[0x878];
    s32 index;
    u8 pad87c[0x8b0 - 0x87c];
};

u8 SejanusShield_Update(Entry_8023b950 *entry, int enabled, f32 dt);
void SejanusShields_Stop(Pool *pool, s32 *index);

void SejanusShields_Update(Pool *pool, int enabled, f32 dt)
{
    s32 i;

    for (i = 0; i < pool->count; i++) {
        if (SejanusShield_Update(pool->active[i], enabled, dt)) {
            s32 index = pool->active[i]->index;
            SejanusShields_Stop(pool, &index);
            if (i != pool->count - 1) {
                i--;
            }
        }
    }
}
