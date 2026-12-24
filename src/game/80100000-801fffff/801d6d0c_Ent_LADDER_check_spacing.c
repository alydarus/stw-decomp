/* Ent_LADDER_check_spacing @ 801d6d0c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
int Ent_LADDER_block_overlap(void *, Climber *, Climber *);
int Ent_LADDER_check_spacing(void *t, Climber *a, Climber *b) {
    if (a->y > b->y) return Ent_LADDER_block_overlap(t, a, b);
    else return Ent_LADDER_block_overlap(t, b, a);
}
