/* PriestessesAttacking_Start @ 802197cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_802197cc {
    char p0[0xf10];
    s32 id;    /* returned to the caller */
} Item_802197cc;
s32 PriestessAttack_Start(void *, void *);
/* sets up the next item of the pool with 802180e0; returns its id or -1 when the pool is full */
s32 PriestessesAttacking_Start(PtrPool *pool, void *arg1) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        PriestessAttack_Start(pool->items[n], arg1);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_802197cc *)pool->items[n])->id;
    }
    return -1;
}
