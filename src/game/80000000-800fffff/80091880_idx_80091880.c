/* idx_80091880 @ 80091880  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears the eight bytes at +0x2a8, then the byte at +0x4.
 * Written from the binary; the counted byte loop is the one of 80056a10 (e42a817). */
#include "match/ctx.h"

typedef struct {
    char p0[4];
    u8 x4;
    char p5[0x2a8 - 5];
    u8 x2a8[8];
} O80091880;

void idx_80091880(O80091880 *o) {
    int i;

    for (i = 0; i < 8; i++) {
        o->x2a8[i] = 0;
    }
    o->x4 = 0;
}
