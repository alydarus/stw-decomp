/* MeleeModule_is_facing_target @ 80143050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
#include "match/target_module.h"
s32 MeleeModule_is_facing_target(MeleeModule *m) {
    return m->base.navigator->flags74.b4;
}
