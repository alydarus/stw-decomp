/* EffectsManager_Draw @ 801ab800  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct EffectsManager {
    f32 x0;
    char character_effects[0x184];
    char world_effects[1];      /* 0x188 */
} EffectsManager;
void CharacterEffects_Draw(void *);
void WorldEffects_Draw(void *);
void EffectsManager_Draw(EffectsManager *effects) {
    CharacterEffects_Draw(effects->character_effects);
    WorldEffects_Draw(effects->world_effects);
}
