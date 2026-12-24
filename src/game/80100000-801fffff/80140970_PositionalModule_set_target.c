/* PositionalModule_set_target @ 80140970  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* change the module's character (+0x3c): drop the old one (8014172c), take the new one (801409d8) */
void PositionalModule_choose_state(PositionalModule *);
void PositionalModule_clear_melee_flag(PositionalModule *);
void PositionalModule_leave_target(PositionalModule *);

void PositionalModule_set_target(PositionalModule *m, Character *c) {
    f32 zero;

    if (m->base.target != c) {
        PositionalModule_leave_target(m);
        m->base.target = c;
        if (m->base.target != 0) {
            PositionalModule_clear_melee_flag(m);
            zero = 0.0f;
            m->think_timer = zero;
            m->flank_timer = zero;
        }
        PositionalModule_choose_state(m);
    }
}
