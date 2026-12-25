/* Ent_CHEST_TakeDamage @ 8022947c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
extern int sda13_m7c58;
extern void *sda13_m69c0;
void Ent_CHEST_SetState(Ent_CHEST *, int *state);
void EffectsManager_StartWoodBreak(void *, V4 *);

void TakeDamage__9Ent_CHESTFv(Ent_CHEST *self) {
    if (self->health != 0) {
        self->health = 0;
        Ent_CHEST_SetState(self, &sda13_m7c58);
        EffectsManager_StartWoodBreak(sda13_m69c0, &self->setup.pos);
    }
}
