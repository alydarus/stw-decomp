/* 801e4254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1AFv; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* virtual "ready" of the tactical module of POWER: the guard of the power task must not be up (801e329c). */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" bool attacker_in_front_of(Character *, Character *, float);

struct A_801e4254 : PowerTacticalModule {
    bool f();
};

bool A_801e4254::f() {
    PowerState *power;
    u8 rage_mode;
    u8 guard;
    bool ready;

    ready = true;
    power = base.tactical.base.host->power;
    guard = power->guard;
    rage_mode = power->rage_mode;
    if (guard == 0 && rage_mode == 0) ready = false;
    if (rage_mode != 0) return false;
    if (!ready) return true;
    if (base.tactical.base.target == 0) return true;
    return !attacker_in_front_of(base.tactical.base.target, base.tactical.base.host, 0.95f);
}
