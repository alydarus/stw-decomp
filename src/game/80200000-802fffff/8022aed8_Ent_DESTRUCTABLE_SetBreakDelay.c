/* Ent_DESTRUCTABLE_SetBreakDelay @ 8022aed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
void SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(Ent_DESTRUCTABLE *self, struct Character *breaker, f32 delay) {
    self->break_delay = delay;
    self->breaker = breaker;
}
