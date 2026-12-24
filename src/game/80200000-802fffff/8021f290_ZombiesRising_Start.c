/* ZombiesRising_Start @ 8021f290  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8021f290 {
    char p0[0x4];
    s32 id;    /* returned to the caller */
} Item_8021f290;
s32 ZombieRiseEffect_Start(void *, void *);
/* sets up the next item of the pool with 8021f2fc; returns its id or -1 when the pool is full */
s32 ZombiesRising_Start(PtrPool *pool, void *arg1) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        ZombieRiseEffect_Start(pool->items[n], arg1);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_8021f290 *)pool->items[n])->id;
    }
    return -1;
}
