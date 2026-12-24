/* Tactics_GetFarthestDistSq @ 800a026c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a0130 selects the highest Character dist_sq at +0x320 from eight groups and stores the best Character at Health +0x128. */
#include "match/ctx.h"

struct Character {
    char p0[0x320];
    f32 dist_sq;
};

struct Health {
    char p0[0x128];
    struct Character *best;
};

f32 Tactics_GetFarthestDistSq(struct Health *health)
{
    struct Character *best = health->best;
    if (best) {
        return best->dist_sq;
    }
    return 0.0f;
}
