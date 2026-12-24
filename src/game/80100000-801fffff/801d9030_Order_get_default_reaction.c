/* 801d9030 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_get_default_reaction; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d90c4 and character_generated.h place owner at Order +0x20, health at Character
 * +0x310 and combat_mgr at +0x548. See health_generated.h for stats and battlestats_generated.h
 * for COMBAT_MODULE_SET and ARROW_BLOCK_SKILL. GC 801d908c and 801d90ac sign-extend the skill. */
#include "match/ctx.h"

typedef struct BattleStats {
    char p0[0x59];
    u8 combat_module_set;
    char p5a[0x63 - 0x5a];
    s8 arrow_block_skill;
} BattleStats;

typedef struct Health {
    BattleStats *stats;
} Health;

typedef struct Character {
    char p0[0x310];
    Health health;
    char p314[0x548 - 0x314];
    struct CombatManager *combat_mgr;
} Character;

typedef struct Order {
    char p0[0x20];
    Character *owner;
} Order;

int Order_get_default_reaction(Order *order, int event)
{
    Character *owner = order->owner;
    BattleStats *stats;

    if (!owner->combat_mgr) {
        return 2;
    }
    stats = owner->health.stats;
    if (!stats->combat_module_set) {
        return 2;
    }

    switch (event) {
    case 0:
    case 1:
    case 2:
        return 3;
    case 3:
    case 4:
        if (stats->arrow_block_skill > 0) {
            return 7;
        }
        return 3;
    case 5:
        if (stats->arrow_block_skill > 0) {
            return 7;
        }
        return 2;
    }
    return 2;
}
