/* Ent_DESTRUCTABLE_IsPowderKeg @ 8022b694  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
s32 Ent_DESTRUCTABLE_IsPowderKeg(Ent_DESTRUCTABLE *self) {
    return self->setup.kind == 4;
}
