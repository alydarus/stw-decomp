/* ResetAttackInterval__7TacticsFv @ 8009f5e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Gives the attack interval (+0x40, in tenths of a second: 8009fc08) its value from the stats of the character type.
   The stats fields are named after the keywords that fill them (include/include/battlestats_generated.h; the texts are in
   the keyword table of the DOL). */
#include "match/ctx.h"
#include "include/shared/health.h"
#include "include/shared/battle_stats.h"

/* functions of this file on the shared Health */
struct Tactics : Health {
    void ResetAttackInterval();
};
void Tactics::ResetAttackInterval() { retaliate_level = stats->attack_interval_time; }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tactics, sizeof(Tactics) == sizeof(Shared_Health));
