/* fn_80055ca4 @ 80055ca4  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Sets the float at 0x8047857c to 0.1 and adds 30 to the float at +0x18 of the object at +0xbc.
 * Written from the binary (no twin with this shape); Xbox counterpart 0x001090b0. */
#include "match/ctx.h"

typedef struct {
    char p0[0x18];
    f32 x18;
} P80055ca4;

typedef struct {
    char p0[0xbc];
    P80055ca4 *xbc;
} O80055ca4;

extern f32 D_8047857c;

void fn_80055ca4(O80055ca4 *o) {
    D_8047857c = 0.1f;
    o->xbc->x18 += 30.0f;
}
