/* AresFirePool_Free @ 80260dd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80260b20 allocates ents and live (see 802610f4), pairs 80261bf4 with the array and passes
   the host to 80260fe4. 802c2f6c is __destroy_new_array. */
#include "match/ctx.h"

typedef struct Ent Ent;
typedef struct {
    char p0[0xc];
    Ent *ents;
    Ent **live;
    char host[0x1c];
} Pool;

void *AresFireEffect_dtor(void *, s16);
void __destroy_new_array(void *, void *(*)(void *, s16));
void Memory_Free(void *);
void SpriteStore_Free(void *);

void AresFirePool_Free(Pool *pool)
{
    if (pool->ents != NULL) {
        __destroy_new_array(pool->ents, AresFireEffect_dtor);
        pool->ents = NULL;
    }
    if (pool->live != NULL) {
        Memory_Free(pool->live);
        pool->live = NULL;
    }
    SpriteStore_Free(pool->host);
}
