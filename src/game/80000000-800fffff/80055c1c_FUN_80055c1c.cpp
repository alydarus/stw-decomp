/* FUN_80055c1c @ 80055c1c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Calls fn_800a1138 on the member at +0x310, then adds 30 to the float at +0x10 of the object at +0xbc.
 * Written from the binary; siblings 80055c60 and 80055ca4 add 30 to +0x14 and +0x18 of the
 * same object. Xbox counterpart 0x00109080.
 * GC 800a1138 receives the embedded block at +0x310; the eight 0x14-byte entries starting at +0x64 extend the block to +0x104.
 * GC 80055c34 calls fn_800a1138 at 800a1138.
 */
#include "match/ctx.h"

extern "C" {

/* member at +0x310: fn_800a1138 reads its +0x4 and the first word of eight 0x14-byte entries from +0x64 */
typedef struct {
    char p0[0x104];
} M80055c1c;

typedef struct {
    char p0[0x10];
    f32 x10;
} P80055c1c;

typedef struct {
    char p0[0xbc];
    P80055c1c *xbc;
    char pc0[0x310 - 0xc0];
    M80055c1c x310;
} O80055c1c;

extern void fn_800a1138(M80055c1c *);

void FUN_80055c1c(O80055c1c *o) {
    fn_800a1138(&o->x310);
    o->xbc->x10 += 30.0f;
}
}
