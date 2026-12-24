/* GassedPool_QueueSprites @ 80249a0c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Draws the active items of the effect 80193aec calls "gassed" (type 10, returned by 80249a70). count and active: as in
   the init 80249718. quad: the sprite handle 80249b30 stores in the first of the item's slots, which start at +0x2c. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct { char p0[0x14]; void *quad; char p18[0x28]; } Slot;
typedef struct { char p0[0x2c]; Slot slots[32]; } Item;
typedef struct {
    s32 x0;
    s32 capacity;
    s32 count;
    Item *items;
    Item **active;
} Pool;
extern char D_8038b774[]; /* sprite manager */
void Handle__8ItemListFPC7Message(char *, void *quad);
void GassedPool_QueueSprites(Pool *pool) {
    s32 i;
    for (i = 0; i < pool->count; i++) {
        Item *item = pool->active[i];
        Handle__8ItemListFPC7Message(D_8038b774, item->slots[0].quad);
    }
}
