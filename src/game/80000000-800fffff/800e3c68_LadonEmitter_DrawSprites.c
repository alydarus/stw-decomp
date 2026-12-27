/* loop19 @ 800e3c68  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: hands the 19 sprites of the emitter to the sprite manager. */
/* GC 800e3310 builds 19 handles per emitter with entries at +0x10. 800e3cd0 frees the same handles and 800a94a8 reads each slot at +4. */
#include "match/ctx.h"

typedef struct { void *buf; u16 slot, idx; } Handle;
typedef struct {
    u8 ready;
    int pos;
    s16 cursor;
    int count;
    Handle *entries;
    u8 *used;
    Handle *subs;
} Pool;

typedef struct {
    char p0[0x40];
    u16 handles[19];
    char p66[0x5f68 - 0x66];
    Pool *pool;
} Emitter;

extern char D_8038b774[];
void Handle__8ItemListFPC7Message(char *, Handle *);

void LadonEmitter_DrawSprites(Emitter *emitter)
{
    u32 i;
    for (i = 0; i < 19; i++)
        Handle__8ItemListFPC7Message(D_8038b774, &emitter->pool->entries[emitter->handles[i]]);
}
