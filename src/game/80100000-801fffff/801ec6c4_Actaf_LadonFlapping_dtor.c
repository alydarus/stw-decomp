/* Actaf_LadonFlapping_dtor @ 801ec6c4  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ec4f4 installs 8033187c and sets the corresponding owner flags. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern char D_8033187C[];
void __dt__8ActivityFv(struct ActivityData *, int);

struct ActivityData *Actaf_LadonFlapping_dtor(struct ActivityData *activity) {
    if (activity) {
        activity->vtbl = D_8033187C;
        activity->flags.half.f2 = 1;
        activity->flags.half.f1 = 1;
        activity->owner->flags236.b5 = 0;
        activity->owner->flags236.b6 = 0;
        activity->owner->flags234.b0 = 0;
        activity->owner->flags233.b7 = 1;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
