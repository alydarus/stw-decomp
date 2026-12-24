/* Act93_HydraIdle_hold_still @ 8014f02c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ai_character.h"
/* clears the owner's velocity (+0x24..+0x2c, names from character_generated.h) and sets +0x30 */
s32 Act93_HydraIdle_hold_still(ActivityData *a, f32 v) {
    f32 zero;
    Character *o;

    o = a->owner;
    zero = 0.0f;
    o->vel.x = zero;
    o->vel.y = zero;
    o->vel.z = zero;
    o->vel.w = v;
    return 1;
}
