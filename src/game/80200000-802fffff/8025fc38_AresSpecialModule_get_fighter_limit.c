/* AresSpecialModule_get_fighter_limit @ 8025fc38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
/* how many called-up fighters may be alive: more, the less health Ares has left */
s32 AresSpecialModule_get_fighter_limit(AresSpecialModule *module) {
    Character *host = module->host;
    s16 max_health;
    s16 hp = host->health.hp;
    max_health = host->health.stats->max_health;
    if ((f32) hp > 0.7f * (f32) max_health) {
        return 3;
    }
    if ((f32) hp > 0.4f * (f32) max_health) {
        return 6;
    }
    if ((f32) hp > 0.1f * (f32) max_health) {
        return 9;
    }
    return 12;
}
