/* PriestessSteamPool_Free @ 802933bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* System shutdown (the shape of 80288b84): the item array +8 is destroyed with its item destructor 80293d38
   (__destroy_new_array), the pointer list +0xc freed (80268d78), then the block +0x10 cleared (80199f24). */
#include "match/ctx.h"

typedef struct Item { u8 b[0x24]; } Item;
typedef struct Sys { u8 pad0[4]; u16 cap; u16 n; Item *items; Item **arr; u8 store[1];    /* SpriteStore */ } Sys;
void PriestessSteamParticle_dtor(void);
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void SpriteStore_Free(u8 *);

void PriestessSteamPool_Free(Sys *s) {
    if (s->items != NULL) {
        __destroy_new_array(s->items, PriestessSteamParticle_dtor);
        s->items = NULL;
    }
    if (s->arr != NULL) {
        Memory_Free(s->arr);
        s->arr = NULL;
    }
    SpriteStore_Free(s->store);
}
