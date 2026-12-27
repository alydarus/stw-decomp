/* TacticalModule_init @ 801368c4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Start values of a TacticalModule (tactical_module.h), called by its constructor 800e7f14. The leash is 1.2 times
   the longest range in the attack table D_803a314c (AIAttackTable, ai_character.h), at least 4, kept as a square. */
#include "match/ctx.h"
#include "match/tactical_module.h"
extern AIAttackTable D_803A314C[];

void TacticalModule_init(TacticalModule *m) {
    AIAttackTable *attacks;

    m->base.manager->flags114.b0 = 1;
    m->flags7c.b5 = 0;
    m->wanted_group = 0;
    m->flank_type = 0;
    m->surrounding_countdown = 0;
    m->move_timer = -1.0f;
    m->flags7c.b0 = 0;
    m->flags7c.b1 = 1;
    m->flags7c.b3 = 0;
    m->flags7c.b6 = 0;
    m->flags7c.b7 = 0;
    m->mode = 0;
    m->base.priority = 0;
    m->flags7c.b2 = 1;
    m->next_group = 0;
    m->group_dist = -1.0f;
    m->max_dist = 1.00000002e+30f;
    m->goal_offset[0] = 0.0f;
    m->goal_offset[1] = 0.0f;
    m->goal_offset[2] = 0.0f;
    attacks = &D_803A314C[m->base.host->char_type];
    m->leash_dist_sq = 1.2f * attacks->max_range;
    if (m->leash_dist_sq < 4.0f) {
        m->leash_dist_sq = 4.0f;
    }
    m->leash_dist_sq = m->leash_dist_sq * m->leash_dist_sq;
}
