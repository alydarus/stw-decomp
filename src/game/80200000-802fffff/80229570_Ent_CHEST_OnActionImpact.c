/* Ent_CHEST_OnActionImpact @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
int sda13_m7c54 = 5;    /* states */
int sda13_m7c50 = 2;
extern char D_8035B330[];

void Entity_add_to_update_list(Ent_CHEST *);
void FxHandle_play(void *, V4 *);
void Ent_CHEST_SetState(Ent_CHEST *, int *state);
void OnActionImpact__9Ent_CHESTFv(Ent_CHEST *self) {
    if (self->setup.kind == 4) {
        if (self->trap_sound != 0) {
            FxHandle_play(self->trap_sound, &self->pos);
        }
        Ent_CHEST_SetState(self, &sda13_m7c54);
        self->trap_time = *(f32 *)&D_8035B330[64];
        Entity_add_to_update_list(self);
        return;
    }
    Ent_CHEST_SetState(self, &sda13_m7c50);
}
