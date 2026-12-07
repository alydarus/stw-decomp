/* FUN_800e11c0 @ 800e11c0  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Stores four floats at +0xa8, the second float at +0xcc, three bytes at +0xe0 and the first float at +0xdc.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} V800e11c0;

typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
} C800e11c0;

typedef struct {
    char p0[0xa8];
    V800e11c0 xa8;
    char pb8[0xcc - 0xb8];
    f32 xcc;
    char pd0[0xdc - 0xd0];
    f32 xdc;
    C800e11c0 xe0;
} O800e11c0;

void FUN_800e11c0(O800e11c0 *o, const V800e11c0 *v, const C800e11c0 *c, f32 a, f32 b) {
    o->xa8.x0 = v->x0;
    o->xa8.x4 = v->x4;
    o->xa8.x8 = v->x8;
    o->xa8.xc = v->xc;
    o->xcc = b;
    o->xe0.x0 = c->x0;
    o->xe0.x1 = c->x1;
    o->xe0.x2 = c->x2;
    o->xdc = a;
}
