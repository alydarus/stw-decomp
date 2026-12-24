/* FUN_8012bea0 @ 8012bea0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* TargetRef::Release, called by __dt__8ShootingFv 8012bdcc: one shooter less on the target */
void Release__9TargetRefFv(Shooting *s) {
    Character *target;

    target = s->target;
    if (target != NULL) {
        target->health.shooter_count = target->health.shooter_count - 1;
    }
}
