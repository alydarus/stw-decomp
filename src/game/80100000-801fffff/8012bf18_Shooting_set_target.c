/* Shooting_set_target @ 8012bf18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* Shooting: aim at another character and clear the shot parameters */
void Shooting_set_target(Shooting *s, Character *target) {
    Character *old;
    Character *cur;

    old = s->target;
    if (old != target) {
        if (old != NULL) {
            old->health.shooter_count = old->health.shooter_count - 1;
        }
        s->target = target;
        cur = s->target;
        if (cur != NULL) {
            cur->health.shooter_count = cur->health.shooter_count + 1;
        }
        s->owner->shots_fired = 0;
    }
    s->shotParam = 0.0f;
    s->timer = 0;
    s->useShotParam = 0;
}
