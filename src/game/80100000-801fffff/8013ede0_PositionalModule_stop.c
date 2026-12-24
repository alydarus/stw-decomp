/* PositionalModule_stop @ 8013ede0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
void PositionalModule_leave_target(CombatModule *);

void PositionalModule_stop(CombatModule *m) {
    PositionalModule_leave_target(m);
    m->target = 0;
}
