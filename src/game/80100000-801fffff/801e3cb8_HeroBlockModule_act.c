/* HeroBlockModule_act @ 801e3cb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the module (801e3868 registers 801e53b0, which calls this). 8012f3d0 is that of the plain block module;
   8012e6ac writes the next guard time and compares it with the clock at 80360434. */
#include "match/ctx.h"
#include "match/boss_modules.h"

void BlockModule_act(BlockModule *);

void HeroBlockModule_act(PowerBlockModule *module) {
    BlockModule_act(&module->block);
    module->block.next_time = 0.0f;
}
