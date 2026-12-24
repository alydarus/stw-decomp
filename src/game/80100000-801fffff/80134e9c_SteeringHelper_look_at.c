/* SteeringHelper_look_at @ 80134e9c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/steering_helper.h"
void SteeringHelper_look_at(SteeringHelper *s, void *v, f32 f) {
    Character *owner;

    owner = s->owner;
    owner->health.flags42.b2 = 0;
    if (s->look_target != v) {
        s->look_target = v;
    }
    s->look_time = f;
}
