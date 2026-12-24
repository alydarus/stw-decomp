/* 800440c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_GetQueuedOrder; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   queue_n / queue as in 800456fc and 80044474. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef signed char s8;
struct Order;
extern "C" Order *Character_GetQueuedOrder(Character *c, s8 i) {
    if (i >= c->queue_count) return 0;
    return c->queue[i];
}
