/* SteeringHelper_force_pathfind @ 80134860  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/steering_helper.h"
void SteeringHelper_force_pathfind(SteeringHelper *s, void *unused) {
    Character *owner;

    if (s->manager->active != 0) {
        s->pathfind_forced = 1;
        owner = s->owner;
        owner->flags23a.b2 = 0;
    }
}
