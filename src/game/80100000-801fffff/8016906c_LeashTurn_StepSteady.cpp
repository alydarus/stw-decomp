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
struct P { char p0[0x60]; Q *probe; };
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
    char p4[0x20 - 4]; P *state;
};
struct O {
    int dir; f32 step, left, turned, angle; u8 done, move_started; char p16[0x34 - 0x16]; T *owner; char p38; u8 slowing; char p3a[2]; f32 slow_factor;
};
struct G { char p0[0x25]; u8 moving; char p26[2]; f32 from_x, from_y, from_z, from_w, to_x, to_y, to_z, to_w; char p48[8]; f32 speed; };    /* as in 80168ce8 */
extern "C" G D_80365d8c;
extern "C" f32 sda_m7e08;
/* 8016906c */
extern "C" void LeashTurn_StepSteady(O *o, const V3 *a, const V3 *b, V4 *out) {
    V4 r;
    V4 v;
    f32 dd[4];
    V3 *d = (V3 *)dd;
    f32 len;
    if (o->done) return;
    if (o->slowing) o->step *= o->slow_factor;
    if (o->step <= 0.001f) {
        o->done = 1;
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
    o->angle = (f32)o->dir * o->step + o->angle;
    o->turned = (f32)o->dir * o->step + o->turned;
    o->left = o->left - o->step;
    if (o->turned >= 6.2831855f) o->done = 1;
    v.x = sin(wrap(o->angle, 6.2831855f));
    v.y = 0.0f;
    v.z = cos(wrap(o->angle, 6.2831855f));
    o->owner->f88(&v);
    o->owner->f90(&v);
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
    if (!o->slowing && !o->move_started && !o->owner->state->probe->f1c()) {
        D_80365d8c.moving = 1;
        D_80365d8c.speed = sda_m7e08;
        D_80365d8c.from_x = D_80365d8c.to_x;
        D_80365d8c.from_y = D_80365d8c.to_y;
        D_80365d8c.from_z = D_80365d8c.to_z;
        D_80365d8c.from_w = D_80365d8c.to_w;
        o->move_started = 1;
    }
}
