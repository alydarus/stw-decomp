/* FUN_80280efc @ 80280efc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80280b08 constructs the pool and sets the index at +0x20. GC 80280f38 passes f1 to 80280f9c, and 80280d0c counts down that lifetime. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    u8 pad0[0x20];
    int index;
    u8 pad24[0x38 - 0x24];
} Item;

typedef struct {
    int capacity;
    int used;
    Item *items;
    Item **arr;
} Pool;

void fn_80280f9c(Item *, const Vec4 *, int, Character *, const Vec4 *, f32);

int fn_80280efc(Pool *pool, const Vec4 *a, int type, Character *actor, const Vec4 *b, f32 lifetime)
{
    if (pool->used < pool->capacity) {
        fn_80280f9c(pool->arr[pool->used], a, type, actor, b, lifetime);
        if (lifetime < 0.0f) {
            int slot = pool->used++;
            return pool->arr[slot]->index;
        }
        pool->used++;
        return -1;
    }
    return -1;
}
