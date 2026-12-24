/* 800bc528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func V3_RotateY */
#include "match/ctx.h"
typedef struct V3 { f32 x, y, z; } V3;
extern double cos(double);
extern double sin(double);
V3 *V3_RotateY(V3 *v, f32 a)
{
    f32 c, s, x;
    x = v->x;
    c = cos(a);
    s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
    return v;
}
