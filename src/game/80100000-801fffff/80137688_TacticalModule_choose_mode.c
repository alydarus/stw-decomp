/* TacticalModule_choose_mode @ 80137688 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand) ; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/tactical_module.h"
#include "match/steering_helper.h"
/* TacticalModule mode (+0x78): 0 idle, 4 while the steering helper at +0x34 has flag 65.b0, 5 / 3 / 1 from the
 * control words +0x134 / +0x12c */
void TacticalModule_choose_mode(TacticalModule *m) {
    SteeringHelper *steer;

    if (m->base.target == 0 || !m->flags7c.b0) {
        m->mode = 0;
        return;
    }
    steer = m->base.steering;
    if (steer->flags65.b0) {
        m->mode = 4;
        return;
    }
    if (m->base.manager->battle_mode_a == 1) {
        m->mode = 5;
        return;
    }
    if (m->base.manager->script_override != 0) {
        if (m->mode == 3) return;
        m->mode = 3;
        m->flags7c.b1 = 1;
        return;
    }
    if (m->mode == 3) {
        m->flags7c.b1 = 1;
    }
    m->mode = 1;
}
