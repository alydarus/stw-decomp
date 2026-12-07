/* idx_801c2d90 @ 801c2d90  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Gives the five handles at +0x20 back to the bit pool at +0xb6c (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 800e3cd0 does the same for nineteen handles at +0x40 and the pool at +0x5f68. */
#include "match/ctx.h"

/* bit pool: +0x4 count in use, +0x8 last freed handle, +0x14 bitmap */
typedef struct {
    char p0[4];
    int x4;
    u16 x8;
    char pa[0x14 - 0xa];
    u8 *x14;
} P801c2d90;

typedef struct {
    char p0[0x20];
    u16 x20[5];
    char p2a[0xb6c - 0x2a];
    P801c2d90 *xb6c;
} O801c2d90;

/* give handle h back to the pool */
static inline void pool_free(P801c2d90 *p, u16 h) {
    p->x14[h >> 3] &= ~(1 << (h & 7));
    p->x8 = h;
    p->x4--;
}

void idx_801c2d90(O801c2d90 *o) {
    int i;

    for (i = 0; i < 5; i++) {
        pool_free(o->xb6c, o->x20[i]);
    }
}
