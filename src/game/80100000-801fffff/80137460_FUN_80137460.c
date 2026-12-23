/* FUN_80137460 @ 80137460  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/tactical_module.h"
void fn_801374a0(TacticalModule *);

void fn_80137460(TacticalModule *m) {
    m->move_timer = m->move_timer - m->base.control->frame_time;
    if (m->base.target != 0) {
        fn_801374a0(m);
    }
}
