/* FUN_8014daa0 @ 8014daa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014d7ec passes the yaw and lower_yaw angles with their steps. 8014cdb8 gives Clock and reads
   flags at +0x54 and subtracts D_80360434.step from timeLeft.
   Here bit 0x08 selects the larger of both rates scaled by that step. */
#include "match/ctx.h"

typedef struct LookAt {
    char p0[0x54];
    u8 flags;
} LookAt;

typedef struct Clock {
    f32 now, step, x8;
} Clock;

extern Clock D_80360434;

void fn_8014daa0(LookAt *look, f32 *angle, f32 *delta, f32 target)
{
    f32 lowerBound, upper, lower, old, change, step, limit, speed, acceleration, diff;
    u32 fast = (look->flags >> 3) & 1;

    speed = fast ? 2.0f : 1.0f;
    step = D_80360434.step;
    limit = speed * step;
    acceleration = fast ? 0.5f : 0.15f;
    change = acceleration * step;
    diff = target - *angle;

    if (diff > limit)
        diff = limit;
    else {
        lowerBound = -limit;
        if (diff < lowerBound)
            diff = lowerBound;
    }

    old = *delta;
    upper = old + change;
    if (diff > upper) {
        *delta = upper;
    } else {
        lower = old - change;
        if (diff < lower)
            *delta = lower;
        else
            *delta = diff;
    }
    *angle += *delta;
}
