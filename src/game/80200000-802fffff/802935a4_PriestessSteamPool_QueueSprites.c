/* PriestessSteamPool_QueueSprites @ 802935a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Passes the block +0x10 of a system (the shape of 80288cd8, whose twin this is) to 80199f00. */
#include "match/ctx.h"

typedef struct Sys {
    u8 pad0[0x10];
    u8 store[1];    /* SpriteStore */
} Sys;
void SpriteStore_QueuePages(u8 *);

void PriestessSteamPool_QueueSprites(Sys *s) {
    SpriteStore_QueuePages(s->store);
}
