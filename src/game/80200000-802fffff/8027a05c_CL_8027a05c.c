/* CL_8027a05c @ 8027a05c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:8023ca7c) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +4 is the count of active items in the pool set up by 80279f1c.
 * The DOL counts down without a body at 8027a06c, branching back to that same instruction. */
#include "match/ctx.h"

typedef struct Pool {
    s32 capacity;
    s32 count;
} Pool;

void fn_8027a05c(Pool *pool) {
    s32 n = pool->count;
    s32 i;
    for (i = 0; i < n; i++) {}
}
