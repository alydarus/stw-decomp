/* FUN_8012bebc @ 8012bebc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* Shooting: aim at another character (the shooter counts at +0x355 move with it), then set the shot parameters */
void fn_8012bebc(Shooting *s, AIChar *target, f32 *timer, f32 param) {
    AIChar *old;
    AIChar *cur;

    old = s->target;
    if (old != target) {
        if (old != NULL) {
            old->shooter_count = old->shooter_count - 1;
        }
        s->target = target;
        cur = s->target;
        if (cur != NULL) {
            cur->shooter_count = cur->shooter_count + 1;
        }
        s->owner->shots_fired = 0;
    }
    s->useShotParam = 1;
    s->shotParam = param;
    s->timer = timer;
}
