/* FUN_801c23f0 @ 801c23f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2464 allocates the item array at +8 with stride 0xbb0. 801c2d90 releases five block handles. */
#include "match/ctx.h"

typedef struct {
    char storage[0xbb0];
} Item;

typedef struct {
    char pad[8];
    Item *base;
} Pool;

void fn_801c2d90(Item *);

void fn_801c23f0(Pool *pool, s32 index) {
    fn_801c2d90(&pool->base[index]);
}
