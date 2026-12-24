/* FlamethrowerEffect_free_item_sprites @ 801c23f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0xbb0]; } Item;    /* 801c2464 allocates the pool's items (+0x8) in this size */
typedef struct { char p0[8]; Item *base; } Pool;
void Flamethrower_free_sprites(Item *);

void FlamethrowerEffect_free_item_sprites(Pool *pool, s32 index) {
    Flamethrower_free_sprites(&pool->base[index]);
}
