/* 801e4254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerTacticalModule_is_order_ready; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* virtual "ready" of the tactical module of POWER: the guard of the power task must not be up (801e329c). */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" bool attacker_in_front_of(Character *, Character *, float);

extern "C" bool IsOrderReady__19PowerTacticalModuleFv(PowerTacticalModule *m) {
    PowerState *power;
    u8 power_active;
    u8 guard;
    bool ready;

    ready = true;
    power = m->base.tactical.base.host->power;
    guard = power->guard;
    power_active = power->power_active;
    if (guard == 0 && power_active == 0) ready = false;
    if (power_active != 0) return false;
    if (!ready) return true;
    if (m->base.tactical.base.target == 0) return true;
    return !attacker_in_front_of(m->base.tactical.base.target, m->base.tactical.base.host, 0.95f);
}
