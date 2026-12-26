/* Tactics_GetFarthestDistSq @ 800a026c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a0130 selects the highest Character dist_sq at +0x320 from eight groups and stores the best Character at Health +0x128. */
#include "match/ctx.h"
#include "include/shared/character.h"


f32 Tactics_GetFarthestDistSq(struct Health *health)
{
    struct Character *best = health->farthest_attacker;
    if (best) {
        return best->health.dist_sq;
    }
    return 0.0f;
}
