/* 8024572c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func clear__4PoolFv */
//CPP
#include "match/ctx.h"
#include "match/bitpool.h"


#include "match/ctx.h"



typedef unsigned char u8;

typedef unsigned short u16;

struct Item { char p[0x370]; };

struct Pool_8024572c {

    char p0[4]; u8 cap; u8 count; char p6[2]; Item *base; Item **items; BitPool blocks;    /* match/bitpool.h */

    void clear();

};

extern "C" void fn_80245a24(Item *);

static inline void body(Pool_8024572c *p, int z) {

    int i;

    u8 n = p->count;

    int j;

    int k;

    for (i = 0; (u8)i < n; i++) {

        fn_80245a24(p->items[(u8)i]);

        p->count = p->count - 1;

    }

    for (j = 0; (u8)j < p->cap; j++) {

        p->items[(u8)j] = (Item *)((char *)p->base + (u8)j * 0x370);

    }

    p->blocks.used = z;

    p->blocks.next = z;

    for (k = z; k < (p->blocks.size + 7) >> 3; k++) p->blocks.bits[k] = z;

    p->count = 0;

}

void Pool_8024572c::clear() { body(this, 0); }



