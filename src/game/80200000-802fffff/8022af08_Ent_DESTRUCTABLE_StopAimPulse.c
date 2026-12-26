/* Ent_DESTRUCTABLE_StopAimPulse @ 8022af08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
void ModelTint_Disable(struct Flipbook *);

void StopAimPulse__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *self) {
    ModelTint_Disable(self->model);
}
