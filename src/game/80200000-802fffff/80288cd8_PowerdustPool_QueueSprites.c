/* PowerdustPool_QueueSprites @ 80288cd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* System entry 2 of the table walked by 8019465c (w->sys[2]): passes the block at +0x10 to 80199f00. */
#include "match/ctx.h"

typedef struct Sys { u8 pad0[0x10]; u8 store[1];    /* SpriteStore */ } Sys;
void SpriteStore_QueuePages(void *);

void PowerdustPool_QueueSprites(Sys *s) {
    SpriteStore_QueuePages(s->store);
}
