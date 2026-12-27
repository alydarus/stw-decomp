/* MeleeModule_state_flank_a @ 80142d04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
AIAttackTable *AttackTable_get(Character *);

void MeleeModule_state_flank_a(MeleeModule *m) {
    AIAttackTable *r;
    TargetModule *targets;

    r = AttackTable_get(m->base.host);
    m->state = 6;
    m->base.navigator->attack_impact_time = r->average_impact_time;
    targets = m->base.navigator;
    if (targets->aim_mode != 3) {
        targets->aim_mode = 2;
    }
}
