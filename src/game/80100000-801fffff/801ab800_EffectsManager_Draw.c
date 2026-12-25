/* EffectsManager_Draw @ 801ab800  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/effects_managers.h"
void CharacterEffects_Draw(void *);
void WorldEffects_Draw(void *);
void EffectsManager_Draw(EffectsManager *effects) {
    CharacterEffects_Draw(effects->effects);
    WorldEffects_Draw(&effects->fires);
}
