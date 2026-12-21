/* FUN_8020ef44 @ 8020ef44 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate s16; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020ed50 adds the result to the upper half of the packed pair and replicates it.
   8020ef44 keeps the difference after narrowing at +0x10 for the next step. */
#include "match/ctx.h"

typedef struct {
    char pad0[0xc];
    f32 pairStep;
    f32 pairRemainder;
} S8020ef44;

int fn_8020ef44(S8020ef44 *p) {
    f32 total;
    s16 delta;

    total = p->pairStep + p->pairRemainder;
    delta = (int)total;
    p->pairRemainder = total - delta;
    return delta;
}
