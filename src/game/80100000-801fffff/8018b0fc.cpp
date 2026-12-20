/* 8018b0fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018b0fc */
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
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct C {
    V4 a;
    V4 b;
    u8 x20; char p21[3];
    f32 x24;
    f32 x28;
    V4 p0;
    V4 p1;
    V4 m0;
    V4 m1;
};
extern "C" f32 sda13_m7dc4;
extern "C" f32 sda13_m7dc8;
extern "C" f32 sda13_m7dbc;
extern "C" f32 sda13_m7dc0;
extern "C" void fn_8018b0fc(C *c);
void fn_8018b0fc(C *c)
{
    f32 w;
    c->x20 = 0;
    f32 h = c->x28 - c->x24;
    if (h < 0.001f) return;
    f32 h2 = h * h;
    f32 h3 = h * h * h;
    f32 i1 = 1.0f / h;
    f32 i2 = 1.0f / h2;
    f32 i3 = 1.0f / h3;
    V4 r = ((c->p0 - c->p1) * sda13_m7dc8) * i3 + (c->m0 * sda13_m7dc4 + c->m1) * i2;
    c->a.x = r.x;
    c->a.y = r.y;
    c->a.z = r.z;
    /* ORIGINAL READS UNSET VALUE: w is never set, a.w / b.w stored from f0 (fix for PC port) */
    c->a.w = w;
    V4 s = ((c->p1 - c->p0) * sda13_m7dc0) * i2 - (c->m0 * sda13_m7dbc + c->m1) * i1;
    c->b.x = s.x;
    c->b.y = s.y;
    c->b.z = s.z;
    c->b.w = w;
}
