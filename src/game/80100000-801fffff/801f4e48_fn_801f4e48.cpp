/* fn_801f4e48 @ 801f4e48  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801f3bb0 passes Orbit.pivot (+0xbc) and its x/z coordinates to 801f4e48.
 * 801f1e04 passes the same bounds to 801f4df4.
 * Moves two values by the float passed times their rates and keeps them in range: the first (second parameter) by
 * +0x1c, clamped to +0x0..+0x4; the second (third parameter) by +0x18, clamped to +0x8..+0xc.
 * Written from the binary (no twin with this shape). The limits object is read through a const pointer and both
 * steps are computed first: the DOL forms both products and reads each lower limit before the store it is compared
 * after, while each value is read back after its store and the upper limits only on their branch.
 * GC callers 801f3d1c and 801f3ee8 converge at 801f3eec, which reloads the two outputs from memory and overwrites f1.
 */
#include "match/ctx.h"

extern "C" {

typedef struct Pivot {
    f32 x, max_x, z, max_z;
    char p10[8];
    f32 dir_z, dir_x;
} Pivot;

void fn_801f4e48(const Pivot *pivot, f32 *x, f32 *z, f32 step) {
    f32 dx = step * pivot->dir_x;
    f32 dz = step * pivot->dir_z;

    *x += dx;
    if (*x < pivot->x) {
        *x = pivot->x;
    } else if (*x > pivot->max_x) {
        *x = pivot->max_x;
    }
    *z += dz;
    if (*z < pivot->z) {
        *z = pivot->z;
    } else if (*z > pivot->max_z) {
        *z = pivot->max_z;
    }
}
}
