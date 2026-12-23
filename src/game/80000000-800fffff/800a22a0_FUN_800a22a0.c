/* FUN_800a22a0 @ 800a22a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* health_generated.h gives stats and hp. GC 800a22a0 compares signed halfwords at hp and BattleStats +0x52 (MAX_HEALTH in battlestats_generated.h). */
#include "match/ctx.h"
struct BattleStats {
    char p0[0x52];
    s16 max_health;
};

struct Health {
    struct BattleStats *stats;
    char p4[0xa - 4];
    s16 hp;
};

s16 fn_800a22a0(struct Health *health, s32 amount)
{
    s16 limit;

    health->hp += amount;
    limit = health->stats->max_health;
    if (health->hp > limit) {
        health->hp = limit;
    }
    return health->hp;
}
