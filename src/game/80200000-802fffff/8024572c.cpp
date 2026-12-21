/* 8024572c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func clear__4PoolFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Empties the pool of the effect 80193aec calls "character breath" (type 0x1a, returned by 8024590c).
   capacity, count, items and active: as in the init 80245448.
   Blocks: used is the bitmap, size its number of bits, live the blocks in use and next the first one tried; the
   allocator is inline in 80245ac4. */
#include "match/ctx.h"
struct Item { char p[0x370]; };
struct Blocks {
    u8 ready;
    int live;
    u16 next;
    int size;
    void *blocks;
    u8 *used;
};
struct Pool {
    char p0[4];
    u8 capacity, count;
    Item *items;
    Item **active;
    Blocks blocks;
    void clear();
};
extern "C" void fn_80245a24(Item *);
static inline void body(Pool *p, int zero) {
    int i;
    u8 n = p->count;
    int j;
    int k;
    for (i = 0; (u8)i < n; i++) {
        fn_80245a24(p->active[(u8)i]);
        p->count = p->count - 1;
    }
    for (j = 0; (u8)j < p->capacity; j++) {
        p->active[(u8)j] = (Item *)((char *)p->items + (u8)j * 0x370);
    }
    p->blocks.live = zero;
    p->blocks.next = zero;
    for (k = zero; k < (p->blocks.size + 7) >> 3; k++) p->blocks.used[k] = zero;
    p->count = 0;
}
void Pool::clear() { body(this, 0); }
