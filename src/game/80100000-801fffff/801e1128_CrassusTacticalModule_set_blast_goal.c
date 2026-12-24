/* CrassusTacticalModule_set_blast_goal @ 801e1128  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801e0da8 calls this for the message 0x1000000 without the "gone off" byte: a blast entity (80099ad0) has been armed.
   801e2fa8 sends the message 0x80000; 801e0da8 copies its on byte to flags.b0. */
#include "match/ctx.h"
#include "match/boss_modules.h"

void CombatManager_post_note80000(CombatManager *, u8 value, u8 on);

void CrassusTacticalModule_set_blast_goal(CrassusTacticalModule *module, BlastEntity *blast) {
    if (module->flags.b0) {
        CombatManager_post_note80000(module->base.tactical.base.manager, 8, 0);
        module->flags.b0 = 0;
    }
    module->base.goal = (EntityInterface *)blast;
    module->blast = blast;
    module->elapsed = 0.0f;
}
