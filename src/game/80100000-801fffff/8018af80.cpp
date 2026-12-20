/* 8018af80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018af80 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
struct C {
    V4 a;
    V4 b;
    u8 x20; char p21[3];
    f32 x24;
    f32 x28;
    V4 v2c;
    V4 v3c;
    V4 c;
};
extern "C" void fn_8018b0fc(C *);
extern "C" void fn_8018af80(C *c, V4 *out, f32 *t);
void fn_8018af80(C *c, V4 *out, f32 *t)
{
    f32 w;
    if (c->x20) {
        fn_8018b0fc(c);
    }
    if (*t <= c->x24) {
        out->x = c->v2c.x;
        out->y = c->v2c.y;
        out->z = c->v2c.z;
        out->w = c->v2c.w;
    } else if (*t >= c->x28) {
        out->x = c->v3c.x;
        out->y = c->v3c.y;
        out->z = c->v3c.z;
        out->w = c->v3c.w;
    } else {
        f32 d = *t - c->x24;
        V4 r = c->v2c + (c->c + (c->b + c->a * d) * d) * d;
        out->x = r.x;
        out->y = r.y;
        out->z = r.z;
        /* ORIGINAL READS UNSET VALUE: w is never set, out->w stored from saved f31 (fix for PC port) */
        out->w = w;
    }
}
