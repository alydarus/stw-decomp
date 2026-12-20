/* CL_8021a2c4 @ 8021a2c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct M { char p[0x10]; float r1[4]; float r2[4]; } M;
double fn_802d17a8(double);
double fn_802d1d10(double);
M *fn_8021a2c4(M *m, float ang) {
    int i;
    float s = (float)fn_802d17a8(ang);
    float c = (float)fn_802d1d10(ang);
    for (i = 0; i < 4; i++) {
        float a = m->r1[i];
        m->r1[i] = a * s - c * m->r2[i];
        m->r2[i] = a * c + s * m->r2[i];
    }
    return m;
}
