/* FUN_801f4df4 @ 801f4df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f3bb0 passes Orbit.pivot (+0xbc) and its x/z coordinates to 801f4e48.
 * 801f1e04 passes the same bounds to 801f4df4. */
#include "match/ctx.h"

typedef struct Pivot {
    f32 x, max_x, z, max_z;
    char p10[8];
    f32 dir_z, dir_x;
} Pivot;

void fn_801f4df4(const Pivot *pivot, f32 *x, f32 *z) {
    if (*x < pivot->x) {
        *x = pivot->x;
    } else if (*x > pivot->max_x) {
        *x = pivot->max_x;
    }
    if (*z < pivot->z) {
        *z = pivot->z;
    } else if (*z > pivot->max_z) {
        *z = pivot->max_z;
    }
}
