/* 8027dcb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecayPool_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027d904: capacity +4, count +6, an array of 0x54-byte items at +8 and an
 * array of item pointers at +0xc. The object at +0x10 is set up by 80199fd4 and named Host, with its bank at +0xc,
 * in the reviewed 80277158. 8027d904 passes each item's position in the array to 8027dde0, which stores it at item
 * +0x14: the item index. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { char p0[0x14]; int index; char p18[0x54 - 0x18]; } Item;
typedef struct { char p0[0xc]; char bank[0x10]; } Host;
typedef struct { int x0; u16 capacity; u16 count; Item *items; Item **active; Host host; } Pool;
extern int LadonDecayEffect_Update(Item *, u8, Host *, float);
extern void LadonDecayEffect_ReleaseSprite(Item *, Host *);
static inline void remove(Pool *pool, int k, int z) {
    int j = z;
    for (; j < pool->count; j++) {
        if (pool->active[j] == &pool->items[k]) {
            pool->count--;
            if (j != pool->count) {
                Item *t = pool->active[pool->count];
                pool->active[pool->count] = pool->active[j];
                pool->active[j] = t;
            }
            break;
        }
    }
}
void LadonDecayPool_Update(Pool *pool, u8 spin, float dt) {
    int i;
    for (i = 0; i < pool->count; i++) {
        if (LadonDecayEffect_Update(pool->active[i], spin, &pool->host, dt) == 0) {
            int k = pool->active[i]->index;
            LadonDecayEffect_ReleaseSprite(&pool->items[k], &pool->host);
            remove(pool, k, 0);
        }
    }
}
