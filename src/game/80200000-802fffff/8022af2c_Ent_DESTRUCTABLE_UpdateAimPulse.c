/* Ent_DESTRUCTABLE_UpdateAimPulse @ 8022af2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
void PulseColour_Update(struct Flipbook *);

void Ent_DESTRUCTABLE_UpdateAimPulse(Ent_DESTRUCTABLE *self) {
    PulseColour_Update(self->model);
}
