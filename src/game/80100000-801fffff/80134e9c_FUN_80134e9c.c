/* FUN_80134e9c @ 80134e9c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "match/steering_helper.h"
void fn_80134e9c(SteeringHelper *s, u32 v, f32 f) {
    AIChar *owner;

    owner = s->owner;
    owner->health.flags42.b2 = 0;
    if (s->x5c != v) {
        s->x5c = v;
    }
    s->x80 = f;
}
