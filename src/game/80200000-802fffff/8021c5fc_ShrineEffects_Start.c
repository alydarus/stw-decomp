/* ShrineEffects_Start @ 8021c5fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8021c5fc {
    char p0[0x10];
    s32 id;    /* returned to the caller */
} Item_8021c5fc;
s32 ShrineEffect_Start(void *, void *, s32, s32);
/* sets up the next item of the pool with 8021c694; returns its id or -1 when the pool is full */
s32 ShrineEffects_Start(PtrPool *pool, void *arg1, s32 arg2, s32 arg3) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        ShrineEffect_Start(pool->items[n], arg1, arg2, arg3);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_8021c5fc *)pool->items[n])->id;
    }
    return -1;
}
