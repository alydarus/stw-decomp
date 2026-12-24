/* 801e2230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusMeleeModule_set_state; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* +0x38 is the priority 80164588 picks the acting module by: 50 while the module wants to act. 801e22b8 checks the same
   battle mode before it leaves state 5. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"

extern "C" void InfernusMeleeModule_set_state(InfernusMeleeModule *m, int state) {
    if (m->state == state) return;
    if (m->state == 5 && m->base.manager->battle_mode_a == BM_SURVIVOR) return;
    switch (state) {
    case 0:
        m->base.priority = 0;
        break;
    case 1:
        m->base.priority = 0;
        break;
    case 2:
    case 5:
    case 6:
        m->base.priority = 50;
        break;
    case 3:
    case 4:
        m->base.priority = 50;
        break;
    }
    m->state = state;
}
