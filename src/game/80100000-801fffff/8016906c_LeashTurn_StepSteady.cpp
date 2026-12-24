/* 8016906c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashTurn_StepSteady */
/* ORIGINAL READS UNSET VALUE: f30 at 801693e4: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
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
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
extern "C" double cos(double);
extern "C" double sin(double);
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct Q {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual u8 f1c();
};
struct P { char p0[0x60]; Q *x60; };
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void f88(V4 *); virtual void v33(); virtual void f90(V4 *);
    char p4[0x20 - 4]; P *x20;
};
struct O {
    int x0; f32 x4, x8, xc, x10; u8 x14, x15; char p16[0x34 - 0x16]; T *x34; char p38; u8 x39; char p3a[2]; f32 x3c;
};
struct G { char p0[0x25]; u8 x25; char p26[2]; f32 x28, x2c, x30, x34, x38, x3c, x40, x44; char p48[8]; f32 x50; };
extern "C" G D_80365d8c;
extern "C" f32 sda_m7e08;
/* 8016906c */
extern "C" void LeashTurn_StepSteady(O *o, const V3 *a, const V3 *b, V4 *out) {
    V4 r;
    V4 v;
    f32 dd[4];
    V3 *d = (V3 *)dd;
    f32 len;
    if (o->x14) return;
    if (o->x39) o->x4 *= o->x3c;
    if (o->x4 <= 0.001f) {
        o->x14 = 1;
        return;
    }
    f32 dx, dy, dz;
    dz = a->z - b->z;
    dy = a->y - b->y;
    dx = a->x - b->x;
    d->x = dx;
    d->y = dy;
    d->z = dz;
    len = My_sqrtf(d->x * d->x + d->z * d->z);
    o->x10 = (f32)o->x0 * o->x4 + o->x10;
    o->xc = (f32)o->x0 * o->x4 + o->xc;
    o->x8 = o->x8 - o->x4;
    if (o->xc >= 6.2831855f) o->x14 = 1;
    v.x = sin(wrap(o->x10, 6.2831855f));
    v.y = 0.0f;
    v.z = cos(wrap(o->x10, 6.2831855f));
    o->x34->f88(&v);
    o->x34->f90(&v);
    v.x *= len;
    v.z *= len;
    f32 rx, ry, rz;
    rx = a->x + v.x;
    rz = a->z + v.z;
    ry = a->y + v.y;
    r.x = rx;
    r.y = ry;
    r.z = rz;
    *out = r;
    out->y = b->y;
    if (!o->x39 && !o->x15 && !o->x34->x20->x60->f1c()) {
        D_80365d8c.x25 = 1;
        D_80365d8c.x50 = sda_m7e08;
        D_80365d8c.x28 = D_80365d8c.x38;
        D_80365d8c.x2c = D_80365d8c.x3c;
        D_80365d8c.x30 = D_80365d8c.x40;
        D_80365d8c.x34 = D_80365d8c.x44;
        o->x15 = 1;
    }
}
