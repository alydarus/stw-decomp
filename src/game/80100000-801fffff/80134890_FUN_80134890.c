/* FUN_80134890 @ 80134890  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "match/steering_helper.h"
void fn_80134890(SteeringHelper *s) {
    AIChar *owner;

    owner = s->owner;
    owner->health.flags42.b2 = 1;
    s->x80 = 0.0f;
    s->x5c = 0;
    s->x50 = 0;
}
