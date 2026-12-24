/* SteeringHelper_reset @ 80134890  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/steering_helper.h"
void SteeringHelper_reset(SteeringHelper *s) {
    Character *owner;

    owner = s->owner;
    owner->health.flags42.b2 = 1;
    s->look_time = 0.0f;
    s->look_target = 0;
    s->target = 0;
}
