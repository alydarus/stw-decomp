/* GigantesGibs_Start @ 8028f958  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Takes the next free effect from a pool (capacity, count in use, item storage, pointer list - the pool shape of
   80281778/8028180c), fills it with 8028f9c8 (ring radius 4.0) and returns its word +4; -1 when the pool is full. */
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
void GigantesGib_Start(Effect *, void *, int, f32);

int GigantesGibs_Start(Pool *pool, void *a, int b) {
    int i;

    if (pool->n < pool->cap) {
        GigantesGib_Start(pool->arr[pool->n], a, b, 4.0f);
        i = pool->n;
        pool->n = i + 1;
        return pool->arr[i]->x4;
    }
    return -1;
}
