/* PowerTacticalModule_init @ 801e3d68  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* reset, called by the constructor 801e3cec. 801e441c sets pickup and delay, 8013d894 sets state. */
#include "match/ctx.h"
#include "match/boss_modules.h"

void PowerTacticalModule_init(PowerTacticalModule *module) {
    module->pickup = 0;
    module->base.state = 1;
    module->base.timer = 0.0f;
    module->base.max_delay = 3.0f;
    module->base.x94.b1 = 1;
    module->base.x94.b2 = 0;
    module->base.x94.b3 = 1;
    module->base.x94.b5 = 0;
    module->base.x94.b6 = 0;
    module->base.x94.b4 = 1;
}
