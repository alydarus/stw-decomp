/* PriestessSteams_Start @ 80291920  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Takes the next free item from a pool (cap, n, items, arr - as in 8028f958) and fills it with 802919c0; with a
   negative time it returns the item's word +0x20, else -1 (also when the pool is full). */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;
typedef struct Item {
    V4 pos;
    V4 x10;
    int index;
} Item;
typedef struct Pool {
    int cap;
    int n;
    Item *items;
    Item **arr;
} Pool;
void PriestessSteam_Start(Item *, const V4 *, int, void *, const V4 *, f32);

int PriestessSteams_Start(Pool *pool, const V4 *a, int c, void *d, const V4 *b, f32 f) {
    int i;

    if (pool->n < pool->cap) {
        PriestessSteam_Start(pool->arr[pool->n], a, c, d, b, f);
        if (f < 0.0f) {
            i = pool->n;
            pool->n = i + 1;
            return pool->arr[i]->index;
        }
        pool->n = pool->n + 1;
        return -1;
    }
    return -1;
}
