/* FUN_801c23f0 @ 801c23f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0xbb0]; } Item;    /* 801c2464 allocates the pool's items (+0x8) in this size */
typedef struct { char p0[8]; Item *base; } Pool;
void idx_801c2d90(Item *);

void fn_801c23f0(Pool *pool, s32 index) {
    idx_801c2d90(&pool->base[index]);
}
