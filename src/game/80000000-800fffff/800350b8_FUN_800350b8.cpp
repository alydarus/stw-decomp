/* FUN_800350b8 @ 800350b8  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Copies four floats into +0x74..+0x80, stores the halfword parameter (sign-extended) at +0x70 and sets +0x95.
 * Written from the binary (no twin with this shape).
 * GC callers 80034fac and 8003509c merge at 800350a0 and use the flag byte; the four floats come from the address in r4.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} V800350b8;

typedef struct {
    char p0[0x70];
    int x70;
    V800350b8 x74;
    char p84[0x95 - 0x84];
    u8 x95;
} O800350b8;

void FUN_800350b8(O800350b8 *o, const V800350b8 *v, s16 n) {
    o->x74.x0 = v->x0;
    o->x74.x4 = v->x4;
    o->x74.x8 = v->x8;
    o->x74.xc = v->xc;
    o->x70 = n;
    o->x95 = 1;
}
}
