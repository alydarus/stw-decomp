/* FUN_80209f3c @ 80209f3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802096ac adds the result to the byte at +0x180 indexed by the particle slot.
   80209f3c keeps the difference after narrowing at +0x14 for the next step. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x10];
    f32 byteStep;
    f32 byteRemainder;
} S80209f3c;

int fn_80209f3c(S80209f3c *p) {
    f32 total;
    s8 delta;

    total = p->byteStep + p->byteRemainder;
    delta = (int)total;
    p->byteRemainder = total - delta;
    return delta;
}
