/* ScaleAttackInterval__7TacticsFf @ 8009f5f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Sets the attack interval (+0x40, in tenths of a second: 8009fc08) to a multiple of the value in the stats; 80142460
   passes 0.5 and 0.
   The stats fields are named after the keywords that fill them (include/include/battlestats_generated.h; the texts are in
   the keyword table of the DOL). */
#include "match/ctx.h"
#include "include/shared/health.h"
#include "include/shared/battle_stats.h"

/* functions of this file on the shared Health */
struct Tactics : Health {
    void ScaleAttackInterval(f32 scale);
};
void Tactics::ScaleAttackInterval(f32 scale) { retaliate_level = (s8)((f32)stats->attack_interval_time * scale); }
