/* Ent_COUNTER_AREA_CountUp @ 8023db74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_classes.h"
extern char D_8035B330[];    /* entity manager */
void EntityManager_trigger(void *, s32, Ent_COUNTER_AREA *);

void Ent_COUNTER_AREA_CountUp(Ent_COUNTER_AREA *self, void *unused) {
    self->count++;
    if (self->count == self->high) {
        EntityManager_trigger(D_8035B330, self->high_target, self);
    }
}
