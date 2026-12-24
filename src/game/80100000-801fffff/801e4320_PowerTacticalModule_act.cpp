/* 801e4320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerTacticalModule_act; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 8013d894 sets the state, 801e441c selects the pickup, 8013ce10 walks to the goal. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" u8 attacker_in_front_of(Character *, Character *, f32);
extern "C" void GoalTacticalModule_act(PowerTacticalModule *);
extern "C" void GoalTacticalModule_set_state(PowerTacticalModule *, int);
extern "C" void PowerTacticalModule_act(PowerTacticalModule *m) {
    CombatModule *base = &m->base.tactical.base;
    if (base->target) {
        if (m->base.state <= 1 && base->target && base->target->health.attack_state == 1 &&
            attacker_in_front_of(base->target, base->host, 0.0f) &&
            !base->host->state30c.b3) {
            GoalTacticalModule_set_state(m, 3);
        }
        GoalTacticalModule_act(m);
        if (m->base.goal == 0) m->pickup = 0;
    }
}
