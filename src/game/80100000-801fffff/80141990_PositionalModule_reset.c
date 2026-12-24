/* PositionalModule_reset @ 80141990  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
void PositionalModule_leave_target(PositionalModule *);

void PositionalModule_reset(PositionalModule *m) {
    PositionalModule_leave_target(m);
    m->base.target = 0;
    m->state = 0;
    m->think_timer = 0.0f;
}
