/* FUN_802366c0 @ 802366c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236360 initializes Activity.owner at +4. In w6_types.h, Character.skeleton
 * is at +0x188 and Skeleton.anim_data starts at +0xc (GC 8003b870..8003b8a4).
 * GC 80236518 calls this test of slot 0x142 (+0x514). */
#include "match/ctx.h"

#include "include/w6_types.h"

s32 fn_802366c0(const Activity *activity)
{
    return activity->owner->skeleton->anim_data[0x142] != NULL;
}
