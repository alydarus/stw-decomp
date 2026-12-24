/* EffectsManager_Reset @ 801ab724  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "include/shared/types.h"
typedef struct EffectsManager {
    f32 x0;
    char character_effects[0x184];
    char world_effects[1];      /* 0x188 */
} EffectsManager;
void CharacterEffects_Reset(void *);
void WorldEffects_Reset(void *);
void EffectsManager_Reset(EffectsManager *effects) {
    effects->x0 = 0.0f;
    CharacterEffects_Reset(effects->character_effects);
    WorldEffects_Reset(effects->world_effects);
}
