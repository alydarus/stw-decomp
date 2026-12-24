/* EffectsManager_Free @ 801ab6e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "include/shared/types.h"
typedef struct EffectsManager {
    f32 x0;
    char character_effects[0x184];
    char world_effects[1];      /* 0x188 */
} EffectsManager;
void CharacterEffects_Free(void *);
void WorldEffects_Free(void *);
void EffectsManager_Free(EffectsManager *effects) {
    effects->x0 = 0.0f;
    CharacterEffects_Free(effects->character_effects);
    WorldEffects_Free(effects->world_effects);
}
