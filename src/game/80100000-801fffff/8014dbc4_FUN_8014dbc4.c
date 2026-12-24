/* FUN_8014dbc4 @ 8014dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void fn_8014eab8(ActivityData *, s32);

void fn_8014dbc4(Ent7Child *e) {
    Character *h;

    h = e->host;
    fn_8014eab8(&h->activity.data, e->slot);
}
