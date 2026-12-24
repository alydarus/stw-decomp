/* 801c2748 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func stop_all__18FlamethrowerEffectFv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2464 fills items from base in strides of 0xbb0. 801c2108 sets the block count and bitmap. 801c2b18 uses the free index. */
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

struct Item {
    char storage[0xbb0];
};

struct FlamethrowerEffect {
    char pad[4];
    u8 cap;
    u8 count;
    char pad6[2];
    Item *base;
    Item **items;
    Sprites sprites;

    void stop_all();
};

extern "C" void Flamethrower_clear_particles(Item *);

static inline void body(FlamethrowerEffect *pool, int zero) {
    int i;
    u8 count = pool->count;
    int j, k;

    for (i = 0; (u8)i < count; i++) {
        Flamethrower_clear_particles(pool->items[(u8)i]);
        pool->count--;
    }
    for (j = 0; (u8)j < pool->cap; j++) {
        pool->items[(u8)j] = &pool->base[(u8)j];
    }
    pool->sprites.inUse = zero;
    pool->sprites.nextFree = zero;
    for (k = zero; k < (pool->sprites.count + 7) >> 3; k++) {
        pool->sprites.used[k] = zero;
    }
    pool->count = 0;
}

void FlamethrowerEffect::stop_all() {
    body(this, 0);
}
