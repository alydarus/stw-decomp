/* LadonDecays_Start @ 8027f0b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8027f0b0 {
    char p0[0x1108];
    s32 id;    /* returned to the caller */
} Item_8027f0b0;
void LadonDecay_Start(void *, s32, void *, f32);
/* sets up the next item of the pool with 8027e7c4; returns its id or -1 when the pool is full */
s32 LadonDecays_Start(PtrPool *pool, s32 arg1, void *arg2, f32 f) {
    s32 n;
    n = pool->count;
    if (n < pool->cap) {
        LadonDecay_Start(pool->items[n], arg1, arg2, f);
        n = pool->count;
        pool->count = n + 1;
        return ((Item_8027f0b0 *)pool->items[n])->id;
    }
    return -1;
}
