/* CharacterFirePool_Pulse @ 80277734  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x30 of the class table 8033f738. */
#include "match/character_fire_effect.h"
void Pulse__17CharacterFirePoolFiii(CharacterFirePool *pool, int index, int frames, int boost) {
    CharacterFireEffect *effect = &pool->items[index];
    effect->start_frames = frames;
    effect->frames = frames;
    effect->boost = boost;
}
