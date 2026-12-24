/* 80164da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_start_search */
/* ORIGINAL READS UNSET VALUE: f31 at 80164e40: nothing in the function sets it before the read (a fourth component left out). */
//CPP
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
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual V3 *pos(); char p4[0x10]; f32 x14; };
struct PO { char p[0x10]; f32 x10, x14, x18; };
struct P { char p[0x58]; VO *x58; PO *x5c; };
struct O {
    char p0[0x1c]; P *x1c; int x20, x24, x28, x2c, x30; V4 x34; V4 x44; V4 x54; int x64;
};
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" void FollowProbe_choose_side(O *);
extern "C" void FollowProbe_start_search(O *o, int a) {
    f32 w;
    o->x20 = 1;
    o->x24 = 1;
    o->x28 = 0;
    o->x2c = 0;
    o->x30 = 0;
    o->x64 = 0;
    o->x20 = a;
    {
        V3 *p = o->x1c->x58->pos();
        PO *q = o->x1c->x5c;
        V4 d;
        f32 dz = q->x18 - p->z;
        f32 dy = q->x14 - p->y;
        f32 dx = q->x10 - p->x;
        d.x = dx;
        d.y = dy;
        d.z = dz;
        d.w = w;
        o->x54 = d;
    }
    if (o->x54.x == 0.0f && o->x54.z == 0.0f) {
        f32 an = 3.1415927f + o->x1c->x58->x14;
        o->x54.x = sin(an);
        o->x54.y = 0.0f;
        o->x54.z = cos(an);
    } else {
        o->x54.y = 0.0f;
        {
            f32 k = 1.0f / My_sqrtf(o->x54.x * o->x54.x + o->x54.y * o->x54.y + o->x54.z * o->x54.z);
            o->x54.x *= k;
            o->x54.y *= k;
            o->x54.z *= k;
        }
    }
    o->x44 = o->x54;
    {
        f32 y = o->x44.y, z = o->x44.z, ww = o->x44.w, x = o->x44.x;
        o->x34.x = x;
        o->x34.y = y;
        o->x34.z = z;
        o->x34.w = ww;
    }
    if (a == 3) FollowProbe_choose_side(o);
}
