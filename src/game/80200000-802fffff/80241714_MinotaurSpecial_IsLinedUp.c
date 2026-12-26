/* 80241714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_IsLinedUp */
#include "match/ctx.h"
typedef unsigned char u8;
extern const float sda2_m3688 = 1.5f;
extern float fabsf_ptr(float *);
int MinotaurSpecial_IsLinedUp(void *u, float *a, float *b, u8 f) {
    float dz, dx;
    if (f & 0x1c) {
        dz = a[2] - b[2];
        return fabsf_ptr(&dz) < sda2_m3688;
    } else if (f & 0x13) {
        dx = a[0] - b[0];
        return fabsf_ptr(&dx) < sda2_m3688;
    }
    return 0;
}
