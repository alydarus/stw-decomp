/* Ent_CHEST_SetState @ 80229b48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
void Ent_CHEST_ApplyState(Ent_CHEST *);

void Ent_CHEST_SetState(Ent_CHEST *self, s32 *state) {
    self->state = *state;
    Ent_CHEST_ApplyState(self);
}
