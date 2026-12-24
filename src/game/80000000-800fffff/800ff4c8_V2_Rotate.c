/* 800ff4c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func V2_Rotate */
#include "match/ctx.h"
#include "match/ctx.h"

typedef float f32;

void Math_SinCos(f32 *, f32 *, f32);

f32 *V2_Rotate(f32 *p, f32 farg0) {

    f32 c;

    f32 s;

    f32 a = p[0];

    Math_SinCos(&s, &c, farg0);

    p[0] = p[0] * c - p[1] * s;

    p[1] = a * s + p[1] * c;

    return p;

}

