/* 800bc448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bc448 */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
V3 *fn_800bc448(V3 *o, float a) {
    float c, s, y;
    y = o->y;
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    o->y = o->y * c - o->z * s;
    o->z = y * s + o->z * c;
    return o;
}
