/* 8021a364 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021a364 */
#include "match/ctx.h"
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
float *fn_8021a364(float *m, float a) {
    float c, s;
    int i;
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    for (i = 0; i < 4; i++) {
        float x = m[i];
        m[i] = x * c + s * *(float *)((char *)m + i * 4 + 0x20);
        *(float *)((char *)m + i * 4 + 0x20) = c * *(float *)((char *)m + i * 4 + 0x20) - x * s;
    }
    return m;
}
