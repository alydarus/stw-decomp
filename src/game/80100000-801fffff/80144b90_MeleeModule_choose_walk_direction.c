/* MeleeModule_choose_walk_direction @ 80144b90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
/* 1: longest attacks first (80144c2c), 2: shortest first (80144d90). fixed_walk_dir if set, else 2 when the average range squared is beyond the distance to the target, else 1 */
s32 MeleeModule_choose_walk_direction(MeleeModule *m, AIAttackTable *p) {
    f32 d;
    s32 v;

    v = m->fixed_walk_dir;
    if (v != 0) {
        return v;
    }
    d = p->average_range;
    if ((d * d) > m->base.host->health.dist_sq) {
        return 2;
    }
    return 1;
}
