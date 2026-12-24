/* Rage_update @ 801e3774  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the work of the task: 801e5728 is its run function (801e5574) */
#include "match/ctx.h"
#include "match/boss_modules.h"

void PowerState_update(PowerState *);
void Rage_update_guard(PowerTask *);
void Rage_react_to_target_power(PowerTask *);

void Rage_update(PowerTask *task) {
    PowerState_update(task->owner->power);
    Rage_update_guard(task);
    Rage_react_to_target_power(task);
}
