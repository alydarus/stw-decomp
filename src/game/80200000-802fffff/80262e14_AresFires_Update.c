/* AresFires_Update @ 80262e14  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

u8 AresFire_Update(SpriteEffect *effect, int a, f32 dt);
void AresFires_Remove(EffectPool *pool, int index, int stop);

void AresFires_Update(EffectPool *pool, int a, f32 dt) {
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!AresFire_Update(pool->active[i], a, dt)) {
            AresFires_Remove(pool, pool->active[i]->index, 1);
        }
    }
}
