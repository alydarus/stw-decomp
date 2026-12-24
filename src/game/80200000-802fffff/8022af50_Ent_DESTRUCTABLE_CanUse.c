/* Ent_DESTRUCTABLE_CanUse @ 8022af50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
u8 fn_80066434(Ent_DESTRUCTABLE *);

s32 Ent_DESTRUCTABLE_CanUse(Ent_DESTRUCTABLE *self) {
    s32 can = 0;
    if (self->health != 0 && fn_80066434(self) != 0 && self->active == 0) {
        can = 1;
    }
    return can;
}
