/* GoalTacticalModule_init @ 8013c854  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* reset, called by the constructor 8013c7f8 */
#include "match/ctx.h"
#include "match/boss_modules.h"

void GoalTacticalModule_init(GoalTacticalModule *m) {
    f32 zero;

    m->goal = 0;
    zero = 0.0f;
    m->state = 1;
    m->timer = zero;
    m->goal_radius = 1.0f;
    m->state_priority = 3;
    m->roll_timer = zero;
}
