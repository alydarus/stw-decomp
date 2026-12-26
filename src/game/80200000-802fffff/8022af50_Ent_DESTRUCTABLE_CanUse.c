/* Ent_DESTRUCTABLE_CanUse @ 8022af50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
u8 Entity_is_enabled_with_parents(Ent_DESTRUCTABLE *);

s32 CanUse__16Ent_DESTRUCTABLEFPv(Ent_DESTRUCTABLE *self) {
    s32 can = 0;
    if (self->health != 0 && Entity_is_enabled_with_parents(self) != 0 && self->active == 0) {
        can = 1;
    }
    return can;
}
