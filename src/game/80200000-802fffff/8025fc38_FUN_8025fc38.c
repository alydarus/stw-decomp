/* FUN_8025fc38 @ 8025fc38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025dc34 uses Action::owner at +0x2c. See character_generated.h, health_generated.h and
   battlestats_generated.h for health, hp and max_health. Both halfword loads here are signed (lha). */
#include "match/ctx.h"

typedef struct {
    char p0[0x52];
    s16 max_health;
} BattleStats;

typedef struct {
    BattleStats *stats;
    char p4[6];
    s16 hp;
} Health;

typedef struct {
    char p0[0x310];
    Health health;
} Character;

typedef struct {
    char p0[0x2c];
    Character *owner;
} Action;

s32 fn_8025fc38(Action *action)
{
    Character *owner = action->owner;
    s16 maxHealth;
    s16 hp = owner->health.hp;
    maxHealth = owner->health.stats->max_health;

    if (hp > 0.7f * maxHealth)
        return 3;
    if (hp > 0.4f * maxHealth)
        return 6;
    if (hp > 0.1f * maxHealth)
        return 9;
    return 12;
}
