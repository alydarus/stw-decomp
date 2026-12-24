/* 8021a224 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Matrix_RotateZ */
//CPP
#include "match/ctx.h"

/* Turns the first two rows of a matrix by an angle; the neighbours 8021a364 and 8021a404 do the other row pairs. */
extern "C" {
double cos(double);
double sin(double);
}
struct M44 {
    f32 m[16];
    f32 *operator[](int r) { return m + r * 4; }
};
extern "C" M44 *Matrix_RotateZ(M44 *o, f32 a);
M44 *Matrix_RotateZ(M44 *o, f32 a)
{
    f32 c = cos(a);
    f32 s = sin(a);
    for (int i = 0; i < 4; i++) {
        f32 x = (*o)[0][i];
        (*o)[0][i] = x * c - s * (*o)[1][i];
        (*o)[1][i] = x * s + c * (*o)[1][i];
    }
    return o;
}
