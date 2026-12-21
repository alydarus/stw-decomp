/* FUN_802391d8 @ 802391d8  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236360 sets Activity.owner at +4. The load at 802391e8 reads Character.anim_id
 * (+0x1ac in w6_types.h). GC 802368ec tests the low byte returned through 802394a0. */
#include "match/ctx.h"

#include "include/w6_types.h"

u8 fn_802394a0(const Activity *activity, s32 anim_id);

u8 fn_802391d8(const Activity *activity)
{
    return fn_802394a0(activity, activity->owner->anim_id);
}
