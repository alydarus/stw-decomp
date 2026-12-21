/* FUN_8020eef4 @ 8020eef4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020ed50 adds the result to its indexed byte table.
   8020eef4 keeps the difference after narrowing at +0x18 for the next step. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x14];
    f32 byteStep;
    f32 byteRemainder;
} S8020eef4;

int fn_8020eef4(S8020eef4 *p) {
    f32 total;
    s8 delta;

    total = p->byteStep + p->byteRemainder;
    delta = (int)total;
    p->byteRemainder = total - delta;
    return delta;
}
