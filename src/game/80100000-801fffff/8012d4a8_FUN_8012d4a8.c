/* FUN_8012d4a8 @ 8012d4a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012de54 (Block::Update) uses Block.target at +0x44. GC 8012d4b4 also clears it on a serial mismatch. */
#include "match/ctx.h"

typedef struct Block {
    char p0[0x44];
    struct Character *target;
} Block;

void fn_8012d4a8(Block *block) {
    block->target = NULL;
}
