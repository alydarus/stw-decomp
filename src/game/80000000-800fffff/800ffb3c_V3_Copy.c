/* fn_800ffb3c @ 800ffb3c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Copies three floats (+0x0, +0x4, +0x8) from the second parameter to the first.
 * Structural twin 8027672c (e42a817), which copies the same three floats and then stores a word at +0xc. */
/* Name: copies three floats. */
#include "match/ctx.h"

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
} V800ffb3c;

void V3_Copy(V800ffb3c *d, const V800ffb3c *s) {
    d->x0 = s->x0;
    d->x4 = s->x4;
    d->x8 = s->x8;
}
