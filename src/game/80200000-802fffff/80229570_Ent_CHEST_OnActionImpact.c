/* Ent_CHEST_OnActionImpact @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
extern int sda13_m7c54;    /* states */
extern int sda13_m7c50;
extern char D_8035B330[];

void fn_80066840(Ent_CHEST *);
void FxHandle_play(void *, V4 *);
void Ent_CHEST_SetState(Ent_CHEST *, int *state);
void OnActionImpact__9Ent_CHESTFv(Ent_CHEST *self) {
    if (self->setup.kind == 4) {
        if (self->trap_sound != 0) {
            FxHandle_play(self->trap_sound, &self->pos);
        }
        Ent_CHEST_SetState(self, &sda13_m7c54);
        self->trap_time = *(f32 *)&D_8035B330[64];
        fn_80066840(self);
        return;
    }
    Ent_CHEST_SetState(self, &sda13_m7c50);
}
