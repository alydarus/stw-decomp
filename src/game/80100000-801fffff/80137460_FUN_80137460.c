/* FUN_80137460 @ 80137460  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/tactical_module.h"
void fn_801374a0(TacticalModule *);

void fn_80137460(TacticalModule *m) {
    m->x74 = m->x74 - m->base.manager->frame_time;
    if (m->base.target != 0) {
        fn_801374a0(m);
    }
}
