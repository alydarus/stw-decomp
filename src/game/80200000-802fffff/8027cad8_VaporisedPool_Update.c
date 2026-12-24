/* 8027cad8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func VaporisedPool_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8027c6e0 fills +0xc with entry pointers and clears the count. 8027cc6c stores the entry pointer
   and host at +0x34/+0x38. 8027d200 takes a byte flag and clears the same slot word on expiry. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; int w; } Slot;
typedef struct { Slot *buf; u16 x4, idx; } Em;
typedef struct {
    char p0[0x34];
    Em *entry;
    void *host;
} Particle;
typedef struct {
    char p0[6];
    u16 count;
    char p8[4];
    Particle **live;
} Pool;

int VaporisedParticle_Update(Particle *, u8, void *, f32);

void VaporisedPool_Update(Pool *pool, u8 enabled, f32 dt)
{
    int i;
    for (i = 0; i < pool->count; i++) {
        if (!(u8)VaporisedParticle_Update(pool->live[i], enabled, pool->live[i]->host, dt)) {
            Em *entry;
            pool->count--;
            entry = pool->live[i]->entry;
            entry->buf[entry->idx].w = -1;
            if (pool->count != i) {
                Particle *last = pool->live[pool->count];
                pool->live[pool->count] = pool->live[i];
                pool->live[i] = last;
            }
        }
    }
}
