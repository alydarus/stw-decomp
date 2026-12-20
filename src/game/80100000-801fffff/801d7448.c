/* 801d7448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d7448 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[4]; int n; char p8[0x624 - 8]; u8 b624; } C;
typedef struct { char p[0x188]; C *x188; char *x18c; } E;
extern float D_803cc298[];
static inline float *mtx(E *e) {
    if (e->x188 == 0) return D_803cc298;{ __typeof__(e->x188) vc10; 
    return (float *)(e->x18c + (((vc10 = e->x188)->b624 < vc10->n ? e->x188->b624 : e->x188->b624) << 6));
}}
int fn_801d7448(void *unused, E *a, E *b, float r) {
    float *m;
    float *n;
    float ax, ay, az;
    float bx, by, bz;
    m = mtx(a);
    az = m[11];
    ay = m[7];
    ax = m[3];
    n = mtx(b);
    bx = n[3];
    bz = n[11];
    by = n[7];
    if (ax < bx - r || ax > bx + r) return 0;
    if (ay < by - r || ay > by + r) return 0;
    if (az < bz - r || az > bz + r) return 0;
    return 1;
}
