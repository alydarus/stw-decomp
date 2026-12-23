/* FUN_801e3cb8 @ 801e3cb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e3868 registers 801e53b0 -> 801e3cb8 for the block module.
   8012f3d0 takes the incoming Block. 8012e6ac writes the next guard time at
   +0x50 and compares it with the clock at 80360434. */
#include "match/ctx.h"

struct Block {
    char p0[0x50];
    f32 next_time;
};

void fn_8012f3d0(struct Block *);

void fn_801e3cb8(struct Block *block) {
    fn_8012f3d0(block);
    block->next_time = 0.0f;
}
