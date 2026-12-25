/* InfernusMeleeModule_on_mode_changed @ 801e1bf8  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0), (1, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801e2230 sets state; 801e22b8 stores the sender of message 2 as target. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"

void InfernusMeleeModule_set_state(InfernusMeleeModule *, int);

void OnBattleModeChanged__19InfernusMeleeModuleFv(InfernusMeleeModule *m) {
    if (m->base.manager->battle_mode_a == BM_SURVIVOR) {
        InfernusMeleeModule_set_state(m, 5);
        return;
    }
    if (m->state == 5) {
        if (m->base.target) {
            InfernusMeleeModule_set_state(m, 1);
            return;
        }
        InfernusMeleeModule_set_state(m, 0);
    }
}
