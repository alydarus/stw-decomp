/* 801f4bdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f4bdc */
#include "match/ctx.h"
typedef unsigned char u8;
extern double __frsqrte(double);
extern float D_804782E0[16];
static inline float My_sqrtf(float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        float tmp = x;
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
static inline float len2(float z, float x) { x *= x; z *= z; return x + z; }
static inline float dist(float z, float x) { return My_sqrtf(len2(z, x)); }
static inline float mul(float a, float b) { return a * b; }
typedef struct { float x0, x4, x8, xc, x10, x14, x18, x1c; char p20[0xc]; float x2c; } O;
void fn_801f4bdc(O *o, float a, float b, float c) {
    o->x0 = a;
    o->x8 = b;
    o->x10 = dist(o->x8, o->x0);
    {
        float t4 = a + mul(c, o->x1c);
        float tc = b + mul(c, o->x18);
        o->x4 = t4;
        o->xc = tc;
    }
    o->x14 = My_sqrtf(len2(o->xc, o->x4));
    o->x2c = c;
}
