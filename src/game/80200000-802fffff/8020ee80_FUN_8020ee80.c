/* FUN_8020ee80 @ 8020ee80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) --*(s8*)p in condition; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020ed50 adds the result to the alpha channel.
   8020ee80 keeps the difference after narrowing at +0x8 for the next step. The byte at +1 delays the first step. */
#include "match/ctx.h"

typedef struct {
    char pad0;
    s8 delay;
    f32 alphaStep;
    f32 alphaRemainder;
} S8020ee80;

s8 fn_8020ee80(S8020ee80 *p) {
    f32 total;
    s8 delta;

    if (p->delay != 0 && --p->delay > 0) {
        return 0;
    }
    total = p->alphaStep + p->alphaRemainder;
    delta = (int)total;
    p->alphaRemainder = total - delta;
    return delta;
}
