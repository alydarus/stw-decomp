/* TacticalModule_act @ 80137460  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/tactical_module.h"
void TacticalModule_move(TacticalModule *);

void TacticalModule_act(TacticalModule *m) {
    m->move_timer = m->move_timer - m->base.manager->frame_time;
    if (m->base.target != 0) {
        TacticalModule_move(m);
    }
}
