/* HydraGibs_Start @ 80247450  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_80247450 {
    char p0[0x4];
    s32 id;    /* returned to the caller */
} Item_80247450;
s32 HydraGib_Start(void *, void *, s32, float);
/* sets up the next item of the pool with 802474bc; returns its id or -1 when the pool is full */
s32 HydraGibs_Start(PtrPool *pool, void *arg1, s32 arg2, float sc) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        HydraGib_Start(pool->items[n], arg1, arg2, sc);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_80247450 *)pool->items[n])->id;
    }
    return -1;
}
