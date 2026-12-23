/* FUN_801e3774 @ 801e3774  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the work of the task: 801e5728 is its run function (801e5574) */
#include "match/ctx.h"
#include "match/boss_modules.h"

void fn_801ed92c(PowerState *);
void fn_801e329c(PowerTask *);
void fn_801e3560(PowerTask *);

void fn_801e3774(PowerTask *task) {
    fn_801ed92c(task->owner->power);
    fn_801e329c(task);
    fn_801e3560(task);
}
