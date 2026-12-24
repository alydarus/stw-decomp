/* ParticleEmitter_Init @ 801a6a88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Emitter of the table made by 0x801a4b94, which passes its index and the pool. 0x801a7714 gives blocks back to that pool;
   0x801a5040 takes an emitter out of its chain by +0xe4 / +0xe8. */
#include "match/ctx.h"
typedef struct Emitter {
    char p0[0x8];
    s16 x8;
    s16 xa;
    s16 index;
    char pe[0xD4 - 0xE];
    void *pool;
    char pd8[0xE4 - 0xD8];
    struct Emitter *next;
    struct Emitter *prev;
} Emitter;
void ParticleEmitter_Init(Emitter *e, s16 index, void *pool) {
    e->index = index;
    e->pool = pool;
    e->x8 = 0;
    e->xa = 0;
    e->next = 0;
    e->prev = 0;
}
