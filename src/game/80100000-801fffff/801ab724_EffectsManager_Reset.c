/* EffectsManager_Reset @ 801ab724  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/effects_managers.h"
void CharacterEffects_Reset(void *);
void WorldEffects_Reset(void *);
void EffectsManager_Reset(EffectsManager *effects) {
    effects->x0 = 0.0f;
    CharacterEffects_Reset(effects->effects);
    WorldEffects_Reset(&effects->fires);
}
