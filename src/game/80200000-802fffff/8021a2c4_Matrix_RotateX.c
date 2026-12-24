/* Matrix_RotateX @ 8021a2c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct M { char p[0x10]; float r1[4]; float r2[4]; } M;
double cos(double);
double sin(double);
M *Matrix_RotateX(M *m, float ang) {
    int i;
    float s = (float)cos(ang);
    float c = (float)sin(ang);
    for (i = 0; i < 4; i++) {
        float a = m->r1[i];
        m->r1[i] = a * s - c * m->r2[i];
        m->r2[i] = a * c + s * m->r2[i];
    }
    return m;
}
