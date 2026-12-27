/* MeleeModule_update @ 80142698  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/melee_module.h"
void MeleeModule_run_state(MeleeModule *);
void MeleeModule_read_notes(MeleeModule *);

void MeleeModule_update(MeleeModule *m) {
    f32 t;
    u8 answer;
    CombatManager *c2;
    CombatManager *c;

    c = m->base.manager;
    c->ring.pump_mask = 0x020E290E;
    if (c->ring.posted_types & 0x020E290E) {
        answer = c->ring.live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        MeleeModule_read_notes(m);
    }
    c2 = m->base.manager;
    if (c2->melee_flag == 1) {
        t = m->attack_timer;
        if (t > 0.0f) {
            m->attack_timer = t - c2->frame_time;
        }
    } else {
        m->attack_timer = 0.0f;
    }
    MeleeModule_run_state(m);
}
