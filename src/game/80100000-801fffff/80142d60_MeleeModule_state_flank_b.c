/* MeleeModule_state_flank_b @ 80142d60  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/melee_module.h"
void fn_80142738(MeleeModule *, int);
void fn_80143e74(MeleeModule *, void *);

s32 fn_80142d60(MeleeModule *m) {
    u8 go;

    if (m->base.target->state30c.b2) {
        m->attack_timer = 0.0f;
    }
    if (m->attack_timer <= m->x48) {
        if (m->base.target->state30c.b3 && !m->base.host->health.stats->flags_79.b3) {
            go = 0;
        } else {
            go = 1;
        }
    } else {
        go = 0;
    }
    if (go != 0) {
        fn_80142738(m, 8);
        return 1;
    }
    if (m->replan_timer <= 0.0f) {
        fn_80143e74(m, 0);
    }
    return 0;
}
