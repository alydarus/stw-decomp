/* 8021a404 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Matrix_Translate */
//CPP
#include "match/ctx.h"

/* Moves a matrix: adds the offset times the last row to the first three rows.
   Returns the matrix like its neighbours 8021a224, 8021a2c4 and 8021a364 (same matrix class, same loop over the columns), and
   its caller 0x80218444 declares it with a pointer result. r3 stays untouched to the end; without the return the counter is
   cleared before the first load instead of at 8021a410. */
struct V3 { f32 x, y, z; };
struct M44 {
    f32 m[16];
    f32 *operator[](int r) { return m + r * 4; }
};
extern "C" M44 *Matrix_Translate(M44 *o, const V3 *v)
{
    for (int i = 0; i < 4; i++) {
        (*o)[0][i] += v->x * (*o)[3][i];
        (*o)[1][i] += v->y * (*o)[3][i];
        (*o)[2][i] += v->z * (*o)[3][i];
    }
    return o;
}
