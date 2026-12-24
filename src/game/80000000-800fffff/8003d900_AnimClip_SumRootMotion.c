/* AnimClip_SumRootMotion @ 8003d900  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears the vector passed, then adds up x and z of the 12-byte vectors of the table at +0x4 for the entries after
 * the first index up to the second, the entry number times the u16 stride at +0xe. y stays zero.
 * Written from the binary (no twin with this shape); called by the Mv constructor (8001c0b0) and Mv::update (8001c8e4).
 * The object is read through a const pointer: the DOL reads +0x4 and +0xe once, before the loop, while the sums are
 * reloaded from the vector after every store. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    char p0[4];
    Vec3 *x4;
    char p8[0xe - 8];
    u16 xe;
} O8003d900;

void AnimClip_SumRootMotion(const O8003d900 *o, Vec3 *out, int from, int to) {
    int i;

    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    for (i = from + 1; i <= to; i++) {
        out->x += o->x4[i * o->xe].x;
        out->z += o->x4[i * o->xe].z;
    }
}
