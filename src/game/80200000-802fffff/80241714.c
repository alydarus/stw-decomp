/* 80241714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80241714 */
#include "match/ctx.h"
typedef unsigned char u8;
extern float sda2_m3688;
extern float fn_80012ad0(float *);
int fn_80241714(int u, float *a, float *b, u8 f) {
    float dz, dx;
    if (f & 0x1c) {
        dz = a[2] - b[2];
        return fn_80012ad0(&dz) < sda2_m3688;
    } else if (f & 0x13) {
        dx = a[0] - b[0];
        return fn_80012ad0(&dx) < sda2_m3688;
    }
    return 0;
}
