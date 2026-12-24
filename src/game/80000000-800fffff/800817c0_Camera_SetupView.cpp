/* 800817c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Camera_SetupView */
//CPP
#include "match/ctx.h"

extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
struct V3 { f32 x, y, z; V3() {} V3(const V3 &v) { set(v.x, v.y, v.z); } void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
typedef struct V2 { f32 a, b; } V2;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C { u8 r, g, b, a; } C;
typedef struct O {
    f32 x0; f32 x4, x8, xc; char p10[4]; u8 x14, x15, x16, x17; void *x18;
    f32 x1c, x20, x24, x28, x2c, x30, x34, x38; char p3c[4]; int x40;
    f32 x44, x48, x4c, x50, x54, x58, x5c, x60, x64, x68, x6c; char p70[4];
    f32 x74, x78, x7c, x80; f32 x84, x88, x8c, x90; u8 c94, c95, c96, c97; void *x98; char p9c[4]; u8 xa0;
} O;
extern "C" const C sda2_m2144;
extern "C" char D_803848e8[];
extern "C" f32 min_float(f32 *, f32 *);
extern "C" void GXSetFog(void *, f32, f32, f32, f32, C);
extern "C" void Frustum_Set(void *, V3, V3, V3, f32, f32, f32, f32, V2 *, V2 *);
extern "C" void Camera_SetClearColour(O *);
extern "C" double atan2(double, double);
extern "C" void HwLights_UpdateViewSpace(void);
static inline void draw(O *o) { C col; f32 f; f32 r; *(u32 *)&col = *(const u32 *)&sda2_m2144; col.r = o->c94; col.g = o->c95; col.b = o->c96; col.a = o->c97; f = 45.254833f + (f32)o->x40; r = min_float(&o->x8c, &f) - 45.254833f; GXSetFog(o->x98, 0.0f, r, o->x88, o->x8c, col); }
static inline f32 sq(f32 x) { return x * x; }
static inline f32 len3(V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
static inline void sub(V4 *r, V4 *a, V4 *b) { r->y = a->y - b->y; r->z = a->z - b->z; r->x = a->x - b->x; }
static inline void nrm(V4 *v) { f32 inv = 1.0f / len3(v); v->x *= inv; v->y *= inv; v->z *= inv; }
static inline void _blk0(C col, O * o) {

    col.r = o->c94;
}
extern "C" void Camera_SetupView(O *o) {
    f32 f1;
    V2 u, w;
    float dd[4];
    V4 *d = (V4 *)dd;
    f32 inv, r, x, y, z;
    o->x84 = 0.017453292f * o->x4;
    o->x88 = o->x8;
    o->x8c = o->xc;
    o->c94 = o->x14;
    o->c95 = o->x15;
    o->c96 = o->x16;
    o->c97 = o->x17;
    o->x98 = (void *)o->x18;
    o->x44 = o->x1c;
    o->x48 = o->x20;
    o->x4c = o->x24;
    o->x50 = o->x28;
    o->x54 = o->x2c;
    o->x58 = o->x30;
    o->x5c = o->x34;
    o->x60 = o->x38;
    sub(d, (V4 *)&o->x54, (V4 *)&o->x44);
    nrm(d);
    o->x74 = d->x; o->x78 = d->y; o->x7c = d->z; o->x80 = d->w;
    f1 = 45.254833f + (f32)o->x40;
    r = min_float(&o->x8c, &f1);
    w.a = 1.0f;
    w.b = 1.0f;
    u.a = -1.0f;
    u.b = -1.0f;
    Frustum_Set(D_803848e8, *(V3 *)&o->x44, *(V3 *)&o->x54, *(V3 *)&o->x64, o->x84, o->x90 * w.a, o->x88, r, &u, &w);
    Camera_SetClearColour(o);
    draw(o);
    o->xa0 = 1;
    o->x0 = (f32)atan2(o->x2c - o->x1c, o->x34 - o->x24);
    HwLights_UpdateViewSpace();
}
