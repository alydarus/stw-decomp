/* 80165d10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraBlend_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

extern "C" double __frsqrte(double);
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct V4 { f32 x, y, z, w; };
struct S { unsigned char x0; char p1[3]; V4 x4; char p14[0x24 - 0x14]; f32 x24, x28; unsigned char x2c; char p2d[3]; f32 x30, x34, x38, x3c, x40, x44;
    V3 x48; f32 x54; V3 x58; f32 x64; char p68[0x78 - 0x68]; f32 x78; V4 x7c; V4 x8c; };
extern "C" float D_80360434[];
extern "C" f32 sda_m8000;
static const float kS = 1.0f;
extern "C" void CameraBlend_Start(S *o, const V4 *a, const V4 *b, const V3 *c, const V3 *d, int unk, f32 t, f32 sp, unsigned char flag) {
    o->x0 = 1;
    o->x4 = *a;
    o->x24 = 0.0f;
    o->x2c = 1;
    o->x28 = t;
    V4 *pa = (V4 *)a, *pb = (V4 *)b;
    o->x48 = V3(pb->x - pa->x, pb->y - pa->y, pb->z - pa->z);
    o->x54 = sp;
    o->x58 = V3(d->x - c->x, d->y - c->y, d->z - c->z);
    o->x64 = sp;
    V3 e;
    V3 *pe = &e;
    o->x78 = 0.0f;
    o->x3c = 1.0f / (sp * sda_m8000);
    pe->Set(c->x - pa->x, c->y - pa->y, c->z - pa->z);
    o->x40 = My_sqrtf(pe->x * pe->x + pe->y * pe->y + pe->z * pe->z);
    o->x30 = 1.0f;
    if (o->x40 > 0.0f) {
        if (o->x28 <= 0.0f) o->x28 = 60.0f;
        {
            f32 k = o->x28 * D_80360434[1];
            if (k < o->x40) o->x34 = 1.0f - k / o->x40;
            else o->x34 = 1.0f - 1.0f / o->x40;
        }
        if (1.0f - o->x34 > o->x3c) o->x34 = 1.0f - o->x3c;
        o->x38 = 0.01f / o->x40;
        {
            static float s = kS;
            o->x34 = 1.0f - s / o->x40;
            if (o->x34 > 0.95f) o->x34 = 0.95f;
        }
    } else {
        o->x34 = 0.1f;
        o->x38 = 0.01f;
    }
    o->x44 = 0.0f;
    if (!flag) o->x78 = 1.0f;
    o->x7c = *a;
    o->x8c = *b;
}
