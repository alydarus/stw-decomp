/* MinataurSnortEffect_ReleaseBlocks @ 80242ea8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Gives the eight handles at +0x24 back to the bit pool at +0x1a34 (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 800e3cd0 and 801c2d90 do the same with other offsets and counts. */
#include "match/ctx.h"
#include "match/bitpool.h"

typedef struct {
    char p0[0x24];
    u16 block[8];         /* blocks taken from the pool (80242c2c fills them) */
    char p34[0x1a34 - 0x34];
    BitPool *pool;
} O80242ea8;

void MinataurSnortEffect_ReleaseBlocks(O80242ea8 *o) {
    int i;

    for (i = 0; i < 8; i++) {
        BitPool_free(o->pool, o->block[i]);
    }
}
