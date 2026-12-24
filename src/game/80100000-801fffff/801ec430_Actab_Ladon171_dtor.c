/* Actab_Ladon171_dtor @ 801ec430  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ea66c installs 80331890 and sets the corresponding owner flags. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern char D_80331890[];
void __dt__8ActivityFv(struct ActivityData *, int);

struct ActivityData *Actab_Ladon171_dtor(struct ActivityData *activity) {
    if (activity) {
        activity->vtbl = D_80331890;
        activity->flags.half.f2 = 1;
        activity->flags.half.f1 = 1;
        activity->owner->flags236.b5 = 0;
        activity->owner->flags234.b0 = 0;
        activity->owner->flags233.b7 = 1;
        activity->owner->flags233.b6 = 1;
        activity->owner->flags239.b5 = 0;
        activity->owner->flags239.b6 = 0;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
