/* FUN_801c2434 @ 801c2434  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2464 allocates the item array at +8 with stride 0xbb0. 801c3bc8 tests the point in r4 against the radius in f1. */
#include "match/ctx.h"

typedef struct {
    char storage[0xbb0];
} Item;

typedef struct {
    char pad[8];
    Item *base;
} Pool;

typedef struct { f32 x, y, z; } V3;

u8 fn_801c3bc8(Item *, V3 *, f32);

u8 fn_801c2434(Pool *pool, s32 index, V3 *point, f32 radius) {
    return fn_801c3bc8(&pool->base[index], point, radius);
}
