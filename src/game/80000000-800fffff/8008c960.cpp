/* 8008c960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008c960 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
typedef short s16;
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _three = 3.0;
    const double _half = .5;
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
        int bits = *((int *)(&tmp));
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
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} float LengthSq() const { return x * x + y * y + z * z; } };
struct T { float x, y, z; char pc[0x20 - 0xc]; };
struct E { char p[0x14]; float x14, x18, x1c; };
struct O {
    char p[0x66];
    short x66;
    char p68[0x8c - 0x68];
    E *x8c;
    char p90[0x98 - 0x90];
    float x98, x9c, xa0;
};
struct TB { T *b; unsigned int n; };
extern "C" TB sda_m733c;
extern "C" void fn_8008cb80(O *, float *);

extern "C" int fn_8008c960(O *o, float *p);
int fn_8008c960(O *o, float *p)
{
    s16 i = o->x66;
    if (i < 0 || (u32)i >= sda_m733c.n) return 1;
    T *t = &sda_m733c.b[i];
    if (V3(t->x - p[0], t->y - p[1], t->z - p[2]).LengthSq() > 100.0f) return 1;
    V3 a(p[0] - o->x98, p[1] - o->x9c, p[2] - o->xa0);
    float len = My_sqrtf(a.x * a.x + a.y * a.y + a.z * a.z);
    E *e = o->x8c;
    V3 b(o->x98 - e->x14, o->x9c - e->x18, o->xa0 - e->x1c);
    float inv = 1.0f / len;
    a.x *= inv;
    a.y *= inv;
    a.z *= inv;
    float r = 1.0f / (b.x * b.x + b.y * b.y + b.z * b.z);
    b.x *= r;
    b.y *= r;
    b.z *= r;
    if (b.x * a.x + b.y * a.y + b.z * a.z > 0.0f) {
        fn_8008cb80(o, p);
        return 0;
    }
    return 1;
}
