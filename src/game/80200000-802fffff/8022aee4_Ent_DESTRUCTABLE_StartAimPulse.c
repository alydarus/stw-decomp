/* Ent_DESTRUCTABLE_StartAimPulse @ 8022aee4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
void ModelTint_Enable(struct Flipbook *);

void StartAimPulse__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *self) {
    ModelTint_Enable(self->model);
}
