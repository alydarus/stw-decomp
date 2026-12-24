/* AresFires_Start @ 802638ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_802638ac {
    char p0[0x210];
    s32 id;    /* returned to the caller */
} Item_802638ac;
u8 AresFire_Start(void *, s32, void *, f32);
/* takes the next item of the pool when 8026238c accepts it; returns its id, or -1 when the pool is full or 8026238c refuses */
s32 AresFires_Start(PtrPool *pool, s32 arg1, f32 w0, void *arg2) {
    s32 n;
    n = pool->count;
    if ((n < pool->cap) && (AresFire_Start(pool->items[n], arg1, arg2, w0) != 0)) {
        n = pool->count;
        pool->count = n + 1;
        return ((Item_802638ac *)pool->items[n])->id;
    }
    return -1;
}
