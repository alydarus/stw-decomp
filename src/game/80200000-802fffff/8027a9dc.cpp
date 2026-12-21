/* 8027a9dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func clear__4PoolFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027a6f8: capacity +4 and count +5 (bytes), an array of 0xbb4-byte items at
 * +8 and an array of item pointers at +0xc. +0x10 is the block pool set up by 8027a39c (Sprites there: count +0xc,
 * used bitmap +0x14). */
//CPP
#include "match/ctx.h"

struct Item { char p0[0xbb4]; };
struct Blocks {
    int x0;
    int x4;
    u16 x8;
    int count;
    char p10[4];
    u8 *used;
};
struct Pool {
    int x0;
    u8 capacity;
    u8 count;
    Item *items;
    Item **active;
    Blocks blocks;
    void clear();
};
extern "C" void fn_8027ace4(Item *);
static inline void body(Pool *p, int z) {
    int i;
    u8 n = p->count;
    int j;
    int k;
    for (i = 0; (u8)i < n; i++) {
        fn_8027ace4(p->active[(u8)i]);
        p->count = p->count - 1;
    }
    for (j = 0; (u8)j < p->capacity; j++) {
        p->active[(u8)j] = &p->items[(u8)j];
    }
    p->blocks.x4 = z;
    p->blocks.x8 = z;
    for (k = z; k < (p->blocks.count + 7) >> 3; k++) p->blocks.used[k] = z;
    p->count = 0;
}
void Pool::clear() { body(this, 0); }
