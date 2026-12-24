/* 8021a364 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Matrix_RotateY */
#include "match/ctx.h"
extern double cos(double);
extern double sin(double);
typedef float Row[4];
float *Matrix_RotateY(float *m, float a) {
    float c, s;
    int i;
    c = cos(a);
    s = sin(a);
    for (i = 0; i < 4; i++) {
        float x = m[i];
        m[i] = x * c + s * ((Row *)m)[2][i];
        ((Row *)m)[2][i] = c * ((Row *)m)[2][i] - x * s;
    }
    return m;
}
