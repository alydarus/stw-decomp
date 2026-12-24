/* Character_reverse_ladder_step @ 801d6bac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void Character_reverse_ladder_step(void *unused, Climber *c) {
    if (c->mount.b80) {
        c->climb_dir = -1;
        return;
    }
    c->climb_dir = 1;
}
