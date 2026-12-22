/* FUN_8027ff3c @ 8027ff3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8027ff3c {
    char p0[0x210];
    s32 id;    /* returned to the caller */
} Item_8027ff3c;
s32 fn_8027f710(void *, s32, s32, s32, s32);
/* sets up the next item of the pool with 8027f710; returns its id or -1 when the pool is full */
s32 fn_8027ff3c(PtrPool *pool, s32 arg1, s32 arg2, char *arg3, s32 arg4) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        fn_8027f710(pool->items[n], arg1, arg2, n, arg4);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_8027ff3c *)pool->items[n])->id;
    }
    return -1;
}
