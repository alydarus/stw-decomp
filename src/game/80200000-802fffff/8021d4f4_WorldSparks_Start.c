/* WorldSparks_Start @ 8021d4f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8021d4f4 {
    char p0[0x20];
    s32 id;    /* returned to the caller */
} Item_8021d4f4;
s32 WorldSpark_Start(void *, void *, s32, s32, void *, void *);
/* sets up the next item of the pool with 8021d580; returns its id or -1 when the pool is full */
s32 WorldSparks_Start(PtrPool *pool, void *arg1, s32 arg2, s32 arg3, void *arg4, void *arg5) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        WorldSpark_Start(pool->items[n], arg1, arg2, arg3, arg4, arg5);
        if (arg3 == -1) {
            n = pool->count;
            pool->count = n + 1;
            return ((Item_8021d4f4 *)pool->items[n])->id;
        }
        pool->count = pool->count + 1;
        return -1;
    }
    return -1;
}
