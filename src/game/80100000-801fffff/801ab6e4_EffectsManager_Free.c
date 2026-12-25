/* EffectsManager_Free @ 801ab6e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/effects_managers.h"
void CharacterEffects_Free(void *);
void WorldEffects_Free(void *);
void EffectsManager_Free(EffectsManager *effects) {
    effects->x0 = 0.0f;
    CharacterEffects_Free(effects->effects);
    WorldEffects_Free(&effects->fires);
}
