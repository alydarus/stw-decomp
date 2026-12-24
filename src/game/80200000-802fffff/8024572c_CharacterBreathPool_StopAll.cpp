/* 8024572c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopAll__19CharacterBreathPoolFv */
//CPP
#include "match/ctx.h"
#include "match/bitpool.h"


#include "match/ctx.h"



typedef unsigned char u8;

typedef unsigned short u16;

struct Item { char p[0x370]; };

struct CharacterBreathPool {

    char p0[4]; u8 cap; u8 count; char p6[2]; Item *base; Item **items; BitPool blocks;    /* match/bitpool.h */

    void StopAll();

};

extern "C" void CharacterBreathEffect_Reset(Item *);

static inline void body(CharacterBreathPool *p, int z) {

    int i;

    u8 n = p->count;

    int j;

    int k;

    for (i = 0; (u8)i < n; i++) {

        CharacterBreathEffect_Reset(p->items[(u8)i]);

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

void CharacterBreathPool::StopAll() { body(this, 0); }



