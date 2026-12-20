/* 800e0fc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0fc0 */
#include "match/ctx.h"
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
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { float x, y, z, w; } V4;
typedef struct C3 { u8 r, g, b; } C3;
typedef struct O {
    char p[0xa8];
    V4 xa8;
    V4 xb8;
    struct F8 xc8;
    char pc9[3];
    float xcc, xd0, xd4, xd8, xdc;
    u8 xe0, xe1, xe2;
    char pe3[5];
    float xe8;
    char pec[4];
    int xf0;
    char pf4[8];
    int xfc;
} O;
void fn_800e0fc0(O *o, const V4 *v, const C3 *c, int unused, int mode, float f1, float f2) {
    o->xa8.x = v->x;
    o->xa8.y = v->y;
    o->xa8.z = v->z;
    o->xa8.w = v->w;
    if (mode == 2) {
        float yy, xx, zz, inv;
        o->xb8.x = o->xa8.x;
        o->xb8.y = o->xa8.y;
        o->xb8.z = o->xa8.z;
        o->xb8.w = o->xa8.w;
        xx = o->xb8.x;
        yy = o->xb8.y;
        zz = o->xb8.z;
        xx *= xx;
        yy *= yy;
        zz *= zz;
        inv = 1.0f / My_sqrtf(zz + (xx + yy));
        o->xb8.x *= inv;
        o->xb8.y *= inv;
        o->xb8.z *= inv;
    }
    o->xcc = f2;
    o->xd0 = 0.0f;
    o->xe0 = c->r;
    o->xe1 = c->g;
    o->xe2 = c->b;
    o->xdc = f1;
    o->xe8 = 0.0f;
    o->xc8.a0 = 0;
    o->xc8.a6 = 1;
    o->xc8.a1 = 0;
    o->xf0 = 0;
    o->xc8.a2 = 0;
    o->xc8.a4 = 0;
    o->xc8.a5 = 0;
    o->xfc = mode;
    o->xd4 = 0.0f;
}
