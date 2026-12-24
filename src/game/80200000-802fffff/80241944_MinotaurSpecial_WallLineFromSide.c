/* MinotaurSpecial_WallLineFromSide @ 80241944  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern float K[3], L[3];
#define SWAP { float f0 = a[0], f1 = a[1], f2 = a[2], f3 = a[3]; a[0] = b[0]; a[1] = b[1]; a[2] = b[2]; a[3] = b[3]; b[0] = f0; b[1] = f1; b[2] = f2; b[3] = f3; }
void MinotaurSpecial_WallLineFromSide(void *u, float *a, float *b, const float *c, u8 flags, const float *d) {
    if (flags & 0xc) {
        b[1] = a[1] = c[1];
        a[0] = d[0];
        b[0] = d[4];
        a[2] = c[2];
        b[2] = a[2];
        if (a[2] < K[2]) { a[0] = K[0]; b[0] = L[0]; }
        if (a[2] > L[2]) { a[0] = K[0]; b[0] = L[0]; }
        if (!(flags & 4)) SWAP
    } else {
        b[1] = a[1] = c[1];
        a[2] = d[2];
        b[2] = d[6];
        a[0] = c[0];
        b[0] = a[0];
        if (a[0] < K[0]) { a[2] = K[2]; b[2] = L[2]; }
        if (a[0] > L[0]) { a[2] = K[2]; b[2] = L[2]; }
        if (!(flags & 1)) SWAP
    }
}
