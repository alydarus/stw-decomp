/* 801c04ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodgushEffect_stop_all; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0208 fills items from base in strides of 0x9d0. 801bfeb4 sets the block count and bitmap. 801c0770 uses the free index. */
#include "match/ctx.h"

typedef struct {
    void *block;
    u16 page;
    u16 slot;
} QuadHandle;

typedef struct {
    u8 ready;
    int inUse;
    u16 nextFree;
    int count;
    QuadHandle *blocks;
    u8 *used;
    QuadHandle *quads;
} Sprites;

typedef struct {
    char storage[0x9d0];
} Item;

typedef struct {
    char pad[4];
    u8 cap;
    u8 count;
    char pad6[2];
    Item *base;
    Item **items;
    Sprites sprites;
} Pool;

void Bloodgush_clear_particles(Item *);

static inline void tail(Pool *pool, int zero) {
    int k;

    pool->sprites.inUse = zero;
    k = zero;
    pool->sprites.nextFree = zero;
    for (; k < (pool->sprites.count + 7) >> 3; k++) {
        pool->sprites.used[k] = zero;
    }
}

void BloodgushEffect_stop_all(Pool *pool) {
    u8 i, j;

    for (i = 0; i < pool->count; i++) {
        Bloodgush_clear_particles(pool->items[i]);
    }
    for (j = 0; j < pool->cap; j++) {
        pool->items[j] = &pool->base[j];
    }
    tail(pool, 0);
    pool->count = 0;
}
