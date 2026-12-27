/* MeleeModule_state_flank_b @ 80142d60  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/melee_module.h"
void MeleeModule_set_state(MeleeModule *, int);
void MeleeModule_roll_attack(MeleeModule *, u8);

s32 MeleeModule_state_flank_b(MeleeModule *m) {
    u8 go;

    if (m->base.target->state30c.b2) {
        m->attack_timer = 0.0f;
    }
    if (m->attack_timer <= m->attack_lead) {
        if (m->base.target->state30c.b3 && !m->base.host->health.stats->flags79.b3) {
            go = 0;
        } else {
            go = 1;
        }
    } else {
        go = 0;
    }
    if (go != 0) {
        MeleeModule_set_state(m, 8);
        return 1;
    }
    if (m->replan_timer <= 0.0f) {
        MeleeModule_roll_attack(m, 0);
    }
    return 0;
}
