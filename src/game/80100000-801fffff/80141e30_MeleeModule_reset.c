/* MeleeModule_reset @ 80141e30  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "match/melee_module.h"
void ResetAttackInterval__7TacticsFv(Health *);
void MeleeModule_set_state(MeleeModule *, int);

void MeleeModule_reset(MeleeModule *m) {
    m->flags64.b5 = 0;
    if (m->select_state != 0) {
        m->walk_pos = 0;
        m->chosen_attack = 0;
        m->flags79.b4 = 0;
        m->best_score = 1e+30f;
        m->select_state = 0U;
        m->walk_dir = 0;
    }
    m->launched_attack = 0;
    m->base.target = 0;
    MeleeModule_set_state(m, 1);
    if (m->base.manager->battle_mode_b == 0) {
        ResetAttackInterval__7TacticsFv(&m->base.host->health);
    }
}
