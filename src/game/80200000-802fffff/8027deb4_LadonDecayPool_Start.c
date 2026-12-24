/* LadonDecayPool_Start @ 8027deb4  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review: GPT-6.1 Sol; fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewritten from its structural twin 8019f998 (src/game/80100000-801fffff/8019f998_FireballPool_StartAt.c), in the earlier public revision e42a817.
 * LadonDecayEffect_Start copies four floats from its second argument (lfs 0/4/8/0xc(r4)) to
 * +0..+0xc of the element and passes element+0x38, its second, third and fourth
 * arguments to LadonDecayParticle_Start, which reads three floats through the third
 * (8027e1b0-8027e1c8), uses +0..+0x18 of element+0x38 and passes fourth+0xc to
 * PageTable_AddUse (8027e194).
 * Pool layout from its set-up function 8027d904: capacity +4, count +6, an array of item pointers at +0xc and the
 * object set up by 80199fd4 at +0x10 (named Host in the reviewed 80277158). Item +0x14 is the position in the
 * array, stored by 8027dde0. The result is the 12-byte Effect (type, id, system) of 80195584 and 801956f0. */
#include "match/ctx.h"
typedef struct { f32 x0; f32 x4; f32 x8; f32 xc; } V8027deb4;
typedef struct { f32 x0; f32 x4; f32 x8; } W8027deb4;
typedef struct { int x0; f32 x4; f32 x8; f32 xc; f32 x10; f32 x14; u32 x18; } T8027deb4;
typedef struct { V8027deb4 x0; char p10[4]; int index; char p18[0x20]; T8027deb4 x38; } E8027deb4;
typedef struct { int type; int id; void *system; } Effect;
typedef struct { char pad0[4]; u16 capacity; u16 count; char pad8[4]; E8027deb4 **active; char host[0x1c]; } Pool;

extern void LadonDecayEffect_Start(E8027deb4 *, const V8027deb4 *, const W8027deb4 *, char *);

Effect LadonDecayPool_Start(Pool *pool, const V8027deb4 *v, const W8027deb4 *w) {
    Effect effect;
    effect.type = -1;
    effect.id = 0;
    effect.system = 0;
    if (pool->count < pool->capacity) {
        LadonDecayEffect_Start(pool->active[pool->count], v, w, pool->host);
        effect.system = pool;
        effect.id = pool->active[pool->count]->index;
        effect.type = 0x20;
        pool->count++;
    }
    return effect;
}
