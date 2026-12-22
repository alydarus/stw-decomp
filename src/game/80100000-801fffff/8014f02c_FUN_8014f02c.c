/* FUN_8014f02c @ 8014f02c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ai_character.h"
/* clears the owner's velocity (+0x24..+0x2c, names from character_generated.h) and sets +0x30 */
typedef struct ActOwner30 { u8 x0[0x24]; f32 vel_x; f32 vel_y; f32 vel_z; f32 x30; } ActOwner30;
typedef struct Act4 { u8 x0[4]; ActOwner30 *owner; } Act4;
s32 fn_8014f02c(Act4 *a, f32 v) {
    f32 zero;
    ActOwner30 *o;

    o = a->owner;
    zero = 0.0f;
    o->vel_x = zero;
    o->vel_y = zero;
    o->vel_z = zero;
    o->x30 = v;
    return 1;
}
