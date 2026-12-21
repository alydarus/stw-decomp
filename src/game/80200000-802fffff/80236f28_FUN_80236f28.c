/* FUN_80236f28 @ 80236f28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236360 initializes Activity.owner at +4. In w6_types.h, Character.skeleton
 * is at +0x188 and Skeleton.anim_data starts at +0xc (GC 8003b870..8003b8a4).
 * GC 80236df4 sets f1 and the caller also passes anim_id in r4. GC 80236f68 uses f1.
 * Slot 0x129 is at +0x4b0. 0x184 is the array length. */
#include "match/ctx.h"

#include "include/w6_types.h"

s32 fn_80236f68(Activity *activity, f32 t);

s32 fn_80236f28(Activity *activity, f32 t, s32 current_anim_id)
{
    s32 anim_id = 0x184;

    if (activity->owner->skeleton->anim_data[0x129] != NULL) {
        anim_id = fn_80236f68(activity, t);
    }
    return anim_id;
}
