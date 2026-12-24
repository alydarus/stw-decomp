/* PowerdustPool_StopAll @ 80288b84  EXACT GC/2.7 -O4,s -str pool (worker H4) */
/* System entry 2 of the table walked by 80194844 (w->sys[2]): 80288e24 on each live item (count +6) with the block
   +0x10, then the pointer list +0xc is rebuilt over all items (capacity +4) of the 0x24-byte item array +8; none live. */
#include "match/ctx.h"

typedef struct Item { u8 b[0x24]; } Item;
typedef struct Sys { u8 pad0[4]; u16 cap; u16 n; Item *items; Item **arr; u8 store[1];    /* SpriteStore */ } Sys;
void PowerdustParticle_Reset(void *a, void *b);

void PowerdustPool_StopAll(Sys *s) {
    u16 i;
    u16 k;
    for (i = 0; i < s->n; i++) {
        PowerdustParticle_Reset(s->arr[i], s->store);
    }
    for (k = 0; k < s->cap; k++) {
        s->arr[k] = &s->items[k];
    }
    s->n = 0;
}
