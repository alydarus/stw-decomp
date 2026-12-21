/* FUN_8012db84 @ 8012db84  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012dc28 (Block::Stop) sets the same state and hold values, including the 80/65/30 choice from flag bytes +0x75 and +0x74.
   GC 8012e9ec writes the muller comparison into mask 0x10 at +0x75. */
#include "match/ctx.h"

typedef struct Block {
    char p0[0x38];
    s16 hold;
    char p3a[0x6c - 0x3a];
    s32 state;
    char p70[4];
    u8 : 5, held : 1, : 1, following : 1;
    u8 : 1, b75_40 : 1, : 1, totally_mullered : 1, : 4;
} Block;

void fn_8012db84(Block *block, s32 state) {
    block->state = state;
    switch (state) {
    case 0:
        block->hold = 0;
        return;
    case 1:
        block->hold = 0;
        block->following = 0;
        block->b75_40 = 0;
        return;
    case 2:
        if (block->totally_mullered) {
            block->hold = 80;
        } else if (block->held) {
            block->hold = 65;
        } else {
            block->hold = 30;
        }
        return;
    case 3:
        block->hold = 0;
        return;
    }
}
