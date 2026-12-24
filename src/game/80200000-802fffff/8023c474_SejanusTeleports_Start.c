/* SejanusTeleports_Start @ 8023c474  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "match/ptrpool.h"
typedef struct Item_8023c474 {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    s32 id;    /* returned to the caller */
    f32 time_left;
} Item_8023c474;
/* takes the next item of the pool, copies four floats into it; returns its id or -1 when the pool is full */
s32 SejanusTeleports_Start(PtrPool *pool, const f32 *v) {
    s32 n;
    Item_8023c474 *item;
    n = pool->count;
    if (n < pool->cap) {
        item = pool->items[n];
        item->x0 = v[0];
        item->x4 = v[1];
        item->x8 = v[2];
        item->xc = v[3];
        item->time_left = 0.5f;
        n = pool->count;
        pool->count = n + 1;
        return ((Item_8023c474 *)pool->items[n])->id;
    }
    return -1;
}
