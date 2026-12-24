/* PriestessModule_update_priority @ 801e72cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801e6eec passes its own module (801e6138 starts it with priority 100). */
#include "match/ctx.h"
#include "match/boss_modules.h"

void PriestessModule_update_priority(PriestessIdleModule *module) {
    module->base.priority = 2;
}
