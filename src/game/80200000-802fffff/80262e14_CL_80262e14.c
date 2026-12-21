/* CL_80262e14 @ 80262e14  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

u8 fn_80262f28(SpriteEffect *effect, int a, f32 dt);
void fn_80263920(EffectPool *pool, int index, int stop);

void fn_80262e14(EffectPool *pool, int a, f32 dt) {
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_80262f28(pool->active[i], a, dt)) {
            fn_80263920(pool, pool->active[i]->index, 1);
        }
    }
}
