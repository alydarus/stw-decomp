/* order_by_f18 @ 801d6d0c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
int swp_801d6d50(void *, Climber *, Climber *);
int fn_801d6d0c(void *t, Climber *a, Climber *b) {
    if (a->y > b->y) return swp_801d6d50(t, a, b);
    else return swp_801d6d50(t, b, a);
}
