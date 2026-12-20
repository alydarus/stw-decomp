/* 8008246c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008246c */
#include "match/ctx.h"
typedef float f32;
typedef struct { float x, y, z, w; } V4;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct { char p[0x14]; float x14, x18, x1c; float x20; V4 x24; char p34[0x58 - 0x34]; float x58, x5c, x60; } E;
typedef struct { int x0; E *x4; } O;
extern float sda_m8000;
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
void fn_8008246c(O *o, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float w) {
    E *e = o->x4;
    float k = sda_m8000;
    float dx = e->x14 - e->x58;
    float dy = e->x18 - e->x5c;
    float dz = e->x1c - e->x60;
    float len;
    dx *= k;
    dy *= k;
    dz *= k;
    len = My_sqrtf(dz * dz + (dx * dx + dy * dy));
    if (len > 10.0f) {
        float r = 10.0f / len;
        dx *= r;
        dy *= r;
        dz *= r;
    }
    set4(&o->x4->x24, dx, dy, dz, w);
}
