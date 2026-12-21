/* 801c2654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c2654; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2108 builds the blocks, quads and bitmap. 800a9508 takes the page. The two handle arrays use destructor 80074914 (lis/addi into r4). */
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
    char pad[8];
    void *base;
    void **items;
    Sprites sprites;
} Pool;

extern char D_8038b774[];
void fn_802c2f6c(void *, void *);
void fn_80268d78(void *);
void fn_800a9508(void *, int);
void fn_801c3e3c(void);
void fn_80074914(void);

static inline void fn_801c2654_h(Pool *pool, int first) {
    int i;

    if (pool->base) {
        fn_802c2f6c(pool->base, fn_801c3e3c);
        pool->base = NULL;
    }
    if (pool->items) {
        fn_80268d78(pool->items);
        pool->items = NULL;
    }
    for (i = first; i < pool->sprites.count; i++) {
        fn_800a9508(D_8038b774, pool->sprites.blocks[i].page);
    }
    if (pool->sprites.blocks) {
        fn_802c2f6c(pool->sprites.blocks, fn_80074914);
        pool->sprites.blocks = NULL;
    }
    if (pool->sprites.quads) {
        fn_802c2f6c(pool->sprites.quads, fn_80074914);
        pool->sprites.quads = NULL;
    }
    if (pool->sprites.used) {
        fn_80268d78(pool->sprites.used);
        pool->sprites.used = NULL;
    }
}

void fn_801c2654(Pool *pool) {
    fn_801c2654_h(pool, 0);
}
