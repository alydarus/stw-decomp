/* HydrafireEffect_ReleaseBlocks @ 8027b02c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Gives the five handles at +0x24 back to the bit pool at +0xb70 (bit cleared, +0x8 = handle, +0x4 - 1).
 * Written from the binary; 800e3cd0 and 801c2d90 do the same with other offsets and counts. */
#include "match/ctx.h"
#include "match/bitpool.h"

typedef struct {
    char p0[0x24];
    u16 block[5];         /* blocks taken from the pool (8027adac fills them) */
    char p2e[0xb70 - 0x2e];
    BitPool *pool;
} O8027b02c;

void HydrafireEffect_ReleaseBlocks(O8027b02c *o) {
    int i;

    for (i = 0; i < 5; i++) {
        BitPool_free(o->pool, o->block[i]);
    }
}
