/* Vec4_AssignCopy @ 800bc4e4  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Stores four floats into the second parameter and returns a copy of them through the first.
 * Written from the binary; the field-by-field float copy is the one of 80276708 (e42a817).
 * GC 800b89a0..800b89b0 passes separate result and destination addresses in r3/r4; each receives the four components.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} V800bc4e4;

void __as__4Vec4FRC4Vec4(V800bc4e4 *ret, V800bc4e4 *o, const V800bc4e4 *v) {
    o->x0 = v->x0;
    o->x4 = v->x4;
    o->x8 = v->x8;
    o->xc = v->xc;
    ret->x0 = o->x0;
    ret->x4 = o->x4;
    ret->x8 = o->x8;
    ret->xc = o->xc;
}
}
