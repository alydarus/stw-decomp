/* FUN_802638ac @ 802638ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The pool 80262cc8 fills (unit se_ares_fire.cpp): capacity, count, the array of effects made with SpriteEffect's
 * constructor 80263e54, and a pointer to each. index: 80262cc8 passes the array index to 80262ea0, which stores it
 * at +0x210. */
#include "match/ctx.h"
typedef struct {
    char p0[0x210];
    s32 index; /* place in the pool, set by 80262cc8 through 80262ea0 */
} SpriteEffect;
typedef struct {
    s32 capacity;
    s32 count;
    SpriteEffect *effects;
    SpriteEffect **active;
} EffectPool;

u8 fn_8026238c(SpriteEffect *effect, s32 a, s32 b);

s32 fn_802638ac(EffectPool *pool, s32 a, s32 b) {
    s32 n = pool->count;

    if (n < pool->capacity && fn_8026238c(pool->active[n], a, b) != 0) {
        n = pool->count;
        pool->count = n + 1;
        return pool->active[n]->index;
    }
    return -1;
}
