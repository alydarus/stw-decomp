/* fn_801f4e48 @ 801f4e48  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Moves two values by the float passed times their rates and keeps them in range: the first (second parameter) by
 * +0x1c, clamped to +0x0..+0x4; the second (third parameter) by +0x18, clamped to +0x8..+0xc.
 * Written from the binary (no twin with this shape). The limits object is read through a const pointer and both
 * steps are computed first: the DOL forms both products and reads each lower limit before the store it is compared
 * after, while each value is read back after its store and the upper limits only on their branch.
 * GC callers 801f3d1c and 801f3ee8 converge at 801f3eec, which reloads the two outputs from memory and overwrites f1.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    char p10[8];
    f32 x18;
    f32 x1c;
} O801f4e48;

void fn_801f4e48(const O801f4e48 *o, f32 *a, f32 *b, f32 t) {
    f32 da = t * o->x1c;
    f32 db = t * o->x18;

    *a += da;
    if (*a < o->x0) {
        *a = o->x0;
    } else if (*a > o->x4) {
        *a = o->x4;
    }
    *b += db;
    if (*b < o->x8) {
        *b = o->x8;
    } else if (*b > o->xc) {
        *b = o->xc;
    }
}
}
