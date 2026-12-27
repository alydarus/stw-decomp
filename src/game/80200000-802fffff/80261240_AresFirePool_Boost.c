/* AresFirePool_Boost @ 80261240  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x34 of the class table 8033e1e8. */
#include "match/ares_fire_effect.h"
void Boost__12AresFirePoolFiif(AresFirePool *pool, int index, int frames, f32 boost) {
    AresFireEffect *effect = &pool->items[index];
    effect->start_frames = frames;
    effect->frames = frames;
    effect->boost = boost;
}
