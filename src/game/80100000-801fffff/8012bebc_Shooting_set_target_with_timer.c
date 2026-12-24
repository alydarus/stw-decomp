/* Shooting_set_target_with_timer @ 8012bebc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* Shooting: aim at another character (the shooter counts at +0x355 move with it), then set the shot parameters */
void Shooting_set_target_with_timer(Shooting *s, Character *target, f32 *timer, f32 param) {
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
    s->useShotParam = 1;
    s->shotParam = param;
    s->timer = timer;
}
