/* FUN_80260dd4 @ 80260dd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void *fn_80261bf4(void *, s16);
void __destroy_new_array(void *, void *(*)(void *, s16));
void fn_80268d78(void *);
void SpriteStore_Free(void *);

void fn_80260dd4(Pool *pool)
{
    if (pool->ents != NULL) {
        __destroy_new_array(pool->ents, fn_80261bf4);
        pool->ents = NULL;
    }
    if (pool->live != NULL) {
        fn_80268d78(pool->live);
        pool->live = NULL;
    }
    SpriteStore_Free(pool->host);
}
