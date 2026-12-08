/* idx_80242ea8 @ 80242ea8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Gives the eight handles at +0x24 back to the bit pool at +0x1a34 (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 800e3cd0 and 801c2d90 do the same with other offsets and counts. */
#include "match/ctx.h"

/* bit pool: +0x4 count in use, +0x8 last freed handle, +0x14 bitmap */
typedef struct {
    char p0[4];
    int x4;
    u16 x8;
    char pa[0x14 - 0xa];
    u8 *x14;
} P80242ea8;

typedef struct {
    char p0[0x24];
    u16 x24[8];
    char p34[0x1a34 - 0x34];
    P80242ea8 *x1a34;
} O80242ea8;

/* give handle h back to the pool */
static inline void pool_free(P80242ea8 *p, u16 h) {
    p->x14[h >> 3] &= ~(1 << (h & 7));
    p->x8 = h;
    p->x4--;
}

void idx_80242ea8(O80242ea8 *o) {
    int i;

    for (i = 0; i < 8; i++) {
        pool_free(o->x1a34, o->x24[i]);
    }
}
