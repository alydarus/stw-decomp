/* FUN_80239228 @ 80239228  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236360 sets Activity.owner at +4. The load at 80239238 reads Character.anim_id
 * (+0x1ac in w6_types.h). GC 80237230 tests the low byte returned through 80239590. */
#include "match/ctx.h"

#include "include/w6_types.h"

u8 fn_80239590(const Activity *activity, s32 anim_id);

u8 fn_80239228(const Activity *activity)
{
    return fn_80239590(activity, activity->owner->anim_id);
}
