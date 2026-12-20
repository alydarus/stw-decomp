/* 800bc528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bc528 */
#include "match/ctx.h"
typedef struct V3 { f32 x, y, z; } V3;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
V3 *fn_800bc528(V3 *v, f32 a)
{
    f32 c, s, x;
    x = v->x;
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
    return v;
}
