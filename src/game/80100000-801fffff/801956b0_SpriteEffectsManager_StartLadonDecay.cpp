/* 801956b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartLadonDecay */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Segment { int x0, x4; void *pool; };
struct SegmentPool;
extern "C" Segment LadonDecayPool_Start(SegmentPool *, const Vec4 *from, const Vec4 *to);    /* starts one */
struct SpriteEffects { char p0[SPRITE_EFFECTS_AT(0x1fbc)]; SegmentPool *segments; };
extern "C" void SpriteEffectsManager_StartLadonDecay(SpriteEffects *e, const Vec4 *from, const Vec4 *to) {
    if (e->segments) LadonDecayPool_Start(e->segments, from, to);
}
