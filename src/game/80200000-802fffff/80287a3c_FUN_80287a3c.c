/* FUN_80287a3c @ 80287a3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * w6_types.h gives Activity.owner and Character animation fields. GC 8003bec0..c8 passes the player twice to 800abb38. */
#include "match/ctx.h"
#include "include/w6_types.h"

void FUN_800abb38(AnimPlayer *, AnimPlayer *);

void fn_80287a3c(Activity *activity)
{
    Character *owner = activity->owner;

    owner->anim_time = 0.0f;
    owner->anim_frame = 0;
    FUN_800abb38(&owner->anim, &owner->anim);
}
