/* idx_800e3cd0 @ 800e3cd0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Gives the nineteen handles at +0x40 back to the bit pool at +0x5f68 (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 801c2d90 does the same for five handles at +0x20 and the pool at +0xb6c. */
#include "match/ctx.h"

/* bit pool: +0x4 count in use, +0x8 last freed handle, +0x14 bitmap */
typedef struct {
    char p0[4];
    int x4;
    u16 x8;
    char pa[0x14 - 0xa];
    u8 *x14;
} P800e3cd0;

typedef struct {
    char p0[0x40];
    u16 x40[19];
    char p66[0x5f68 - 0x66];
    P800e3cd0 *x5f68;
} O800e3cd0;

/* give handle h back to the pool */
static inline void pool_free(P800e3cd0 *p, u16 h) {
    p->x14[h >> 3] &= ~(1 << (h & 7));
    p->x8 = h;
    p->x4--;
}

void idx_800e3cd0(O800e3cd0 *o) {
    int i;

    for (i = 0; i < 19; i++) {
        pool_free(o->x5f68, o->x40[i]);
    }
}
