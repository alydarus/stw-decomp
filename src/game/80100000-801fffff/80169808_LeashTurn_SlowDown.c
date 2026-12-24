/* LeashTurn_SlowDown @ 80169808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Leash {
    s32 dir;
    f32 step, left, turned, angle;
    u8 done, move_started;
    u8 x16[0x38 - 0x16];
    u8 quick;
    s8 slowing;
    u8 x3a[2];
    f32 slow_factor;
} Leash;
void LeashTurn_SlowDown(Leash *l, f32 v) {
    l->slowing = 1;
    l->slow_factor = v / (v + l->step);
}
