/* FUN_80236eb8 @ 80236eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236360 initializes Activity.owner at +4. In w6_types.h, Character.skeleton
 * is at +0x188 and Skeleton.anim_data starts at +0xc (GC 8003b870..8003b8a4).
 * Slot 0x129 is at +0x4b0. GC 80236918 uses the result as an animation ID. */
#include "match/ctx.h"

#include "include/w6_types.h"

s32 fn_80238f60(Activity *activity);
u8 fn_80237218(Activity *activity);
s32 fn_80238f90(Activity *activity);

s32 fn_80236eb8(Activity *activity)
{
    s32 anim_id;

    if (activity->owner->skeleton->anim_data[0x129] != NULL) {
        anim_id = fn_80238f60(activity);
        if (fn_80237218(activity)) {
            anim_id = fn_80238f90(activity);
        }
    } else {
        anim_id = 0x13e;
    }
    return anim_id;
}
