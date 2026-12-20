/* 8008a818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008a818 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Hit { V4 p; V4 *n; };
struct O { char p[0x78]; f32 x78; };
extern "C" {
u8 fn_8008ab1c(const O *o, const V4 *from, const V4 *to, int n, Hit *out);
u8 fn_8008b3a4(V4 *a, V4 *b);
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
extern "C" u8 fn_8008a818(const O *o, const V4 *pp, V4 q, V4 *out)
{
    Hit h;
    V4 a;
    V4 b;
    u8 r = 0;
    set3(&a, pp->x, pp->y + o->x78, pp->z);
    set3(&b, q.x, q.y + o->x78, q.z);
    *out = q;
    if (fn_8008ab1c(o, &a, &b, 3, &h)) {
        r = 1;
        *out = h.p;
    } else if (!fn_8008b3a4(&a, &b)) {
        r = 1;
        *out = a;
    }
    return r;
}
