/* ExplosionRings_Start @ 80211f30 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) if(x) not x!=0.0f */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_80211f30 {
    char p0[0x10];
    s32 id;    /* returned to the caller */
} Item_80211f30;
s32 ExplosionRing_Start(void *, void *, f32);
/* sets up the next item of the pool with 80211b40; returns its id or -1 when the pool is full */
s32 ExplosionRings_Start(PtrPool *pool, void *arg1, f32 farg0) {
    s32 n;
    if (farg0) {
        n = pool->count;
        if (n < pool->cap) {
            ExplosionRing_Start(pool->items[n], arg1, farg0);
            n = pool->count;
            pool->count = n + 1;
            return ((Item_80211f30 *)pool->items[n])->id;
        }
    }
    return -1;
}
