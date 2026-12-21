/* fn8028738ca @ 8028738c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * w6_types.h gives Activity.owner and Character animation fields. GC 8003bec0..c8 passes the player twice to 800abb38. */
#include "match/ctx.h"
#include "include/w6_types.h"

void FUN_800abb38(AnimPlayer *, AnimPlayer *);

void fn_8028738c(Activity *activity)
{
    Character *owner = activity->owner;

    switch (owner->anim_id) {
    case 0:
        owner->anim_time = 0.0f;
        owner->anim_frame = 0;
        FUN_800abb38(&owner->anim, &owner->anim);
        break;
    }
}
