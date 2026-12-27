/* MeleeModule_state_wait @ 80142c18  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/melee_module.h"
void MeleeModule_set_state(MeleeModule *, int);
void MeleeModule_roll_attack(MeleeModule *, u8);

s32 MeleeModule_state_wait(MeleeModule *m) {
    u8 go;
    Character *t;

    t = m->base.target;
    if (t->flags234.b1) {
        if (m->replan_timer <= 0.0f) {
            MeleeModule_roll_attack(m, 0);
        }
        MeleeModule_set_state(m, 0xB);
        goto done;
    }
    if (m->attack_timer <= m->attack_lead) {
        if (t->state30c.b3 && !m->base.host->health.stats->flags79.b3) {
            go = 0;
        } else {
            go = 1;
        }
    } else {
        go = 0;
    }
    if (go != 0) {
        MeleeModule_set_state(m, 7);
        return 1;
    }
    if (m->replan_timer <= 0.0f) {
        MeleeModule_roll_attack(m, 0);
    }
done:
    return 0;
}
