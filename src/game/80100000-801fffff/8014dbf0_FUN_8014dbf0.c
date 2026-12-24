/* FUN_8014dbf0 @ 8014dbf0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void fn_8014eb08(ActivityData *, s32, s32);

void fn_8014dbf0(Ent7Child *e) {
    Character *h;

    h = e->host;
    fn_8014eb08(&h->activity.data, e->slot, e->x84);
}
