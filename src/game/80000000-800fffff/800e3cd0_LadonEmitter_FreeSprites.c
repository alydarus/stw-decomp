/* LadonEmitter_FreeSprites @ 800e3cd0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Gives the nineteen handles at +0x40 back to the bit pool at +0x5f68 (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 801c2d90 does the same for five handles at +0x20 and the pool at +0xb6c. */
/* GC 800e3310 initialises pos, cursor, count, entries, used and subs. 800e3c68 indexes this pool with the same 19 handles. */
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

/* give handle h back to the pool */
static inline void pool_free(Pool *p, u16 h) {
    p->used[h >> 3] &= ~(1 << (h & 7));
    p->cursor = h;
    p->pos--;
}

void LadonEmitter_FreeSprites(Emitter *o) {
    int i;

    for (i = 0; i < 19; i++) {
        pool_free(o->pool, o->handles[i]);
    }
}
