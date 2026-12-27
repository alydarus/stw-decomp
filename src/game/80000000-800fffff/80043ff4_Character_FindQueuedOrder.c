/* find_by_id @ 80043ff4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   queue_n / queue as in 800456fc; type (+0x18) is the order type of include/include/character_hit_800468e0.h,
   tested at 800440ec. */
/* Name: first order of the queue whose type is the given one. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
struct Order { char p0[0x18]; u32 type; };
struct Order *Character_FindQueuedOrder(struct Character *c, u32 type)
{
    int i;
    int n = c->queue_count;
    for (i = 0; i < n; i++) {
        struct Order *o = c->queue[i];
        if (type == o->type) return o;
    }
    return 0;
}
