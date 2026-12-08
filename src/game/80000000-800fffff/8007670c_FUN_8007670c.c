/* FUN_8007670c @ 8007670c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears +0x8, the four words at +0xc and +0x1c, then stores the parameter at +0x0.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    int x0;
    char p4[4];
    int x8;
    int xc[4];
    int x1c;
} O8007670c;

void FUN_8007670c(O8007670c *o, int a) {
    int i;

    o->x8 = 0;
    for (i = 0; i < 4; i++) {
        o->xc[i] = 0;
    }
    o->x1c = 0;
    o->x0 = a;
}
