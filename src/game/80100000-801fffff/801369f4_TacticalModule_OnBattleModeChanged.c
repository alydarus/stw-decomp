/* TacticalModule_OnBattleModeChanged @ 801369f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/tactical_module.h"
void TacticalModule_choose_mode(TacticalModule *);

void OnBattleModeChanged__14TacticalModuleFv(TacticalModule *m) {
    Character *host;

    TacticalModule_choose_mode(m);
    if (m->base.manager->battle_mode_a == 1) {
        host = m->base.host;
        m->goal_offset[0] = host->pos.x;
        m->goal_offset[1] = host->pos.y;
        m->goal_offset[2] = host->pos.z;
        m->goal_offset[3] = host->pos.w;
    }
}
