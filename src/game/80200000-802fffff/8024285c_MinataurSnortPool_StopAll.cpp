/* 8024285c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopAll__17MinataurSnortPoolFv */
//CPP
#include "match/ctx.h"
#include "match/bitpool.h"


#include "match/ctx.h"



typedef unsigned char u8;

typedef unsigned short u16;

struct Item { char p[0x1a78]; };

struct MinataurSnortPool {

    char p0[4]; u8 cap; u8 count; char p6[2]; Item *base; Item **items; BitPool blocks;    /* match/bitpool.h */

    void StopAll();

};

extern "C" void MinataurSnortEffect_Reset(Item *);

static inline void body(MinataurSnortPool *p, int z) {

    int i;

    u8 n = p->count;

    int j;

    int k;

    for (i = 0; (u8)i < n; i++) {

        MinataurSnortEffect_Reset(p->items[(u8)i]);

        p->count = p->count - 1;

    }

    for (j = 0; (u8)j < p->cap; j++) {

        p->items[(u8)j] = (Item *)((char *)p->base + (u8)j * 0x1a78);

    }

    p->blocks.used = z;

    p->blocks.next = z;

    for (k = z; k < (p->blocks.size + 7) >> 3; k++) p->blocks.bits[k] = z;

    p->count = 0;

}

void MinataurSnortPool::StopAll() { body(this, 0); }



