/* Health_Add @ 800a22a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* health_generated.h gives stats and hp. GC 800a22a0 compares signed halfwords at hp and BattleStats +0x52 (MAX_HEALTH in battlestats_generated.h). */
#include "match/ctx.h"
#include "include/shared/health.h"
#include "include/shared/battle_stats.h"


s16 Health_Add(struct Health *health, s32 amount)
{
    s16 limit;

    health->hp += amount;
    limit = health->stats->max_health;
    if (health->hp > limit) {
        health->hp = limit;
    }
    return health->hp;
}
