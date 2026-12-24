/* SparkEffects_free @ 801fe300  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 80208ac8 (src/game/80200000-802fffff/80208ac8_DeathfogPool_Free.c). */
#include "match/ctx.h"

typedef struct {
    char pad0[8];
    void *x8;
    void *xc;
    char store[0x58];
    void *pages;
} S801fe300;

extern void *Spark_dtor(void *, s16);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void Memory_Free(void *);
extern void SpriteStore_Free(void *);

void SparkEffects_free(S801fe300 *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, Spark_dtor);
        o->x8 = 0;
    }
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (o->pages) {
        Memory_Free(o->pages);
        o->pages = 0;
    }
    SpriteStore_Free(o->store);
}
