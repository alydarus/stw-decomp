/* ScaleAttackInterval__7TacticsFf @ 8009f5f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Sets the attack interval (+0x40, in tenths of a second: 8009fc08) to a multiple of the value in the stats; 80142460
   passes 0.5 and 0.
   The stats fields are named after the keywords that fill them (include/include/battlestats_generated.h; the texts are in
   the keyword table of the DOL). */
#include "match/ctx.h"

struct BattleStats {
    char p0[0x5a];
    u8 attack_interval_time;    /* ATTACK_INTERVAL_TIME */
};
struct Tactics {
    BattleStats *stats;
    char p4[0x40 - 0x4];
    s8 attack_interval;
    void ScaleAttackInterval(f32 scale);
};
void Tactics::ScaleAttackInterval(f32 scale) { attack_interval = (f32)stats->attack_interval_time * scale; }
