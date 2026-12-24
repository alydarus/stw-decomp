/* Actc1_Teleport_dtor @ 801cb9a4  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801cb7d8 installs D_8032FED8 on the Activity. See gc_types.h for owner and vtbl,
 * character_generated.h for flags233, flags234, flags236 and flags5d0. GC 80022bbc clears owner state. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern char D_8032FED8[];
void __dt__8ActivityFv(ActivityData *, int);

ActivityData *Actc1_Teleport_dtor(ActivityData *activity)
{
    if (activity) {
        activity->vtbl = D_8032FED8;
        activity->owner->flags236.b5 = 0;
        activity->owner->flags236.b2 = 1;
        activity->owner->flags5d0.b3 = 0;
        activity->owner->flags233.b6 = 1;
        activity->owner->flags234.b0 = 0;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
