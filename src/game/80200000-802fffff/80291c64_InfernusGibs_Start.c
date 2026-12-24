/* InfernusGibs_Start @ 80291c64  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Takes the next free effect from a pool (cap, n, items, arr - as in 8028f958, whose twin this is), fills it with
   80291cd4 (ring radius 4.0) and returns its word +4; -1 when the pool is full. */
#include "match/ctx.h"

typedef struct Effect {
    int x0;
    int x4;
} Effect;
typedef struct Pool {
    int cap;
    int n;
    Effect *items;
    Effect **arr;
} Pool;
void InfernusGib_Start(Effect *, void *, int, f32);

int InfernusGibs_Start(Pool *pool, void *a, int b) {
    int i;

    if (pool->n < pool->cap) {
        InfernusGib_Start(pool->arr[pool->n], a, b, 4.0f);
        i = pool->n;
        pool->n = i + 1;
        return pool->arr[i]->x4;
    }
    return -1;
}
