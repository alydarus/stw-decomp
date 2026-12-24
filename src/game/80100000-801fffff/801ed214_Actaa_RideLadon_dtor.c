/* Actaa_RideLadon_dtor @ 801ed214  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801eca54 installs 80331854 and sets the corresponding owner flags.
   801eca54 saves Health.mode (health_generated.h) and flags239.b0 at +0x3c and +0x40. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct OwnActivity {
    ActivityData base;
    char p10[0x3c - 0x10];
    int savedMode;
    u8 savedFlag239;
};

extern char D_80331854[];
void __dt__8ActivityFv(struct OwnActivity *, int);

struct OwnActivity *Actaa_RideLadon_dtor(struct OwnActivity *activity) {
    if (activity) {
        activity->base.vtbl = D_80331854;
        activity->base.flags.byte.hi.b2 = 1;
        activity->base.flags.byte.hi.b1 = 1;
        activity->base.owner->flags236.b5 = 0;
        activity->base.owner->flags234.b0 = 0;
        activity->base.owner->flags239.b5 = 0;
        activity->base.owner->flags239.b0 = activity->savedFlag239;
        activity->base.owner->health.mode = activity->savedMode;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
