/* fn_80090834 @ 80090834  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra)
   GC 0x80081bd4..0x80081be8 passes a separate three-float stack copy and tests the low byte of the result.
   The three dot products project the translated point onto the axes at +0x80, +0x98 and +0x8c. */
#include "match/ctx.h"
#include "include/gc_types.h"
typedef struct { char p0[0x80]; Vec3 x80, x8c, x98, xa4; f32 xb0, xb4, xb8, xbc, xc0, xc4; } O;

static inline f32 dot_80090834(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" u8 fn_80090834(O *o, Vec3 p)
{
    f32 d;
    f32 t;

    p.x -= o->xa4.x;
    p.y -= o->xa4.y;
    p.z -= o->xa4.z;
    d = dot_80090834(o->x80, p);
    if (d < o->xb0 || d > o->xb4) {
        return 1;
    }
    t = dot_80090834(o->x98, p) / d;
    if (t < o->xb8 || t > o->xbc) {
        return 1;
    }
    t = dot_80090834(o->x8c, p) / d;
    if (t < o->xc0 || t > o->xc4) {
        return 1;
    }
    return 0;
}
