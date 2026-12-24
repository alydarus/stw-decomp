/* FUN_80213198 @ 80213198  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_80213198 {
    char p0[0xa8];
    s32 id;    /* returned to the caller */
} Item_80213198;
u8 fn_802123cc(void *, void *, s32, void *, float, float);
/* sets up the next item of the pool with 802123cc; returns its id, or -1 when the pool is full or the setup fails */
s32 fn_80213198(PtrPool *pool, void *arg1, s32 arg2, void *arg3, float r, float ang) {
    s32 n;
    n = pool->count;
    if ((n < pool->cap) && (fn_802123cc(pool->items[n], arg1, arg2, arg3, r, ang) != 0)) {
        n = pool->count;
        pool->count = n + 1;
        return ((Item_80213198 *)pool->items[n])->id;
    }
    return -1;
}
