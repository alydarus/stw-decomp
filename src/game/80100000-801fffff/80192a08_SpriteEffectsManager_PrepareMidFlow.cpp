/* 80192a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_PrepareMidFlow */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned short u16;
struct StripStore;
struct Count { u16 n; };
extern "C" int SampledEffectPool_PrepareMidFlow(StripStore *, void *points, u16 kind, Count *count);    /* adds a strip */
struct SpriteEffects { char p0[SPRITE_EFFECTS_AT(0x1f50)]; StripStore *strips; };
extern "C" int SpriteEffectsManager_PrepareMidFlow(SpriteEffects *e, void *points, u16 kind, Count *count) {
    return e->strips ? SampledEffectPool_PrepareMidFlow(e->strips, points, kind, count) : -1;
}
