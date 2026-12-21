/* FUN_80206860 @ 80206860  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Order::actor (+0x20) and bitfields (+0x54) from siblings 80206254/80206340/80206810; Character::health.stats (+0x310)
   and BattleStats::flags_77 (+0x77) from include/include/character_generated.h and battlestats_generated.h. */
#include "match/ctx.h"

typedef struct BattleStats {
    char p0[0x77];
    u8 flags_77;
} BattleStats;

typedef struct Health {
    BattleStats *stats;
} Health;

typedef struct Character {
    char p0[0x310];
    Health health;
} Character;

typedef struct O {
    char p0[0x20];
    Character *actor;
    char p24[0x54 - 0x24];
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2;
} O;

void fn_80206860(O *o) {
    if (!((o->actor->health.stats->flags_77 >> 4U) & 3)) {
        o->f5 = 1;
        o->f4 = 0;
    }
}
