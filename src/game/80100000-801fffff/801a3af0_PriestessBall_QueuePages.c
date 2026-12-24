/* PriestessBall_QueuePages @ 801a3af0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
   +0x30 are its 8 blocks in the page pool at +0x1a40 (0x801a3b58 gives them back); the pool has one 8-byte record for each page. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct PageRef { char p0[8]; } PageRef;
typedef struct Pool { char p0[0x10]; PageRef *page; } Pool;
typedef struct Effect { char p0[0x30]; u16 block[8]; char p40[0x1a40 - 0x40]; Pool *pool; } Effect;
extern char D_8038b774[];
void Handle__8ItemListFPC7Message(char *, PageRef *);
void PriestessBall_QueuePages(Effect *e) {
    u32 i;
    for (i = 0; i < 8; i++) {
        Handle__8ItemListFPC7Message(D_8038b774, &e->pool->page[e->block[i]]);
    }
}
