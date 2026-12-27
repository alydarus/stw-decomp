/* 80169488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashTurn_StepQuick */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* Swings an object round a centre: turns the angle on by a step, faces the object along it and places it
   at the old distance from the centre on the ground.
   The difference vector is used through a pointer and kept on the stack, as the DOL stores it
   (0x8016955c, 0x80169560, 0x80169568). The w of the result is never set: the DOL stores the unset f30
   at 0x801697d0. */

typedef float f32;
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
struct V4 { f32 x, y, z, w; };
struct V3 { f32 x, y, z; };
struct Vo { virtual void d0(); virtual void d1(); virtual void f(int); };
struct P { char p[0x60]; Vo *probe; char p64[0xa8 - 0x64]; unsigned char aim_requested; };    /* camera state */
struct Ob {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void g(V4 *); virtual void d33(); virtual void h(V4 *);
    char p4[0x20 - 4]; P *state;
};
struct S { int dir; f32 step, left, turned, angle; unsigned char done; char p15[0x34 - 0x15]; Ob *owner; };
extern "C" float D_80360434[];
extern "C" char D_803c2c18[];
extern "C" float LeashTurn_EaseStep(void *, float, float);
extern "C" double cos(double);
extern "C" double sin(double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
extern "C" void LeashTurn_StepQuick(S *o, const V3 *a, const V3 *b, V4 *out) {
    f32 len;
    f32 w;
    if (o->done == 0) {
        V4 r;
        V4 diff;
        V4 *d = &diff;    /* centre to object */
        f32 v;
        P *p = o->owner->state;
        if (p->aim_requested) p->probe->f(1);
        v = LeashTurn_EaseStep(D_803c2c18, o->left, D_80360434[1]);
        {
            f32 lim = 0.01f + o->step;
            if (v > lim) v = lim;
        }
        o->step = v;
        {
            f32 dx, dy, dz;
            dz = a->z - b->z;
            dx = a->x - b->x;
            dy = a->y - b->y;
            d->x = dx;
            d->y = dy;
            d->z = dz;
        }
        len = My_sqrtf(d->x * d->x + d->z * d->z);
        if (o->step >= o->left) {
            o->step = o->left;
            o->done = 1;
        }
        o->angle = (f32)o->dir * o->step + o->angle;
        o->angle = wrap(o->angle, 6.2831855f);
        o->turned = (f32)o->dir * o->step + o->turned;
        o->left = o->left - o->step;
        r.x = (f32)sin(o->angle);
        r.y = 0.0f;
        r.z = (f32)cos(o->angle);
        o->owner->g(&r);
        o->owner->h(&r);
        {
            V4 t;
            r.x *= len;
            r.z *= len;
            set4(&t, a->x + r.x, a->y + r.y, a->z + r.z, w);
            *out = t;
            out->y = b->y;
        }
    }
}
