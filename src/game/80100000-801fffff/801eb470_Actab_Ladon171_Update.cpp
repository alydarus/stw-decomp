/* 801eb470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90. yaw_changed is set with every new yaw (8001001c). */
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
static inline f32 sq(f32 a) { return a * a; }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *f98();
};
/* functions of this file on the shared Character */
struct O : Character {
    void setyaw(f32 y) {
        if (yaw != y) yaw_changed = 1;
        yaw = y;
    }
};
struct S {
    ActivityData base; T *target; f32 time; char p18[4]; f32 pitch; f32 roll; f32 yaw; Bits8 f28;
};
struct D { char p[0x28]; f32 end_time; };    /* the curve of HermiteSegment_Evaluate 8018af80 */
extern "C" {
extern f32 D_80360434[];
extern D D_803cc81c;
extern M44 D_8034c0fc;
extern signed char sda_m7939;
extern f32 sda_m6794;
double atan2(double, double);
double asin(double);
double cos(double);
double sin(double);
void HermiteSegment_Evaluate(D *, V4 *, f32 *);
void FlightCurve_get_point(D *, V4 *, f32 *);
void FlightCurve_get_direction(D *, V4 *, f32 *);
void SetMoveGoal__8ActivityFRC4Vec4(S *, V4 *);
void Actab_Ladon171_update_anim(S *, bool);
}
static inline f32 len2s(f32 x, f32 y, f32 z) { f32 r = sq(x) + sq(y) + sq(z); return My_sqrtf(r); }
static inline f32 at2(f32 a, f32 b) { return atan2(a, b); }
static inline void rotA(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c - s * b[k];
        b[k] = x * s + c * b[k];
    }
}
static inline void rotB(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c + s * b[k];
        b[k] = c * b[k] - x * s;
    }
}
/* turns v back by yaw about the y axis; rotY() of exact 801f3f10 with the angle negated (fneg at 0x801eba9c) */
static inline void unrotY(V4 *v, f32 yaw) {
    f32 c, s, ang, x;
    x = v->x;
    ang = -yaw;
    c = cos(ang);
    s = sin(ang);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
extern "C" void Update__14Actab_Ladon171Fv(S *s) {
    V4 a(0.0f, 0.0f, 0.0f);
    V4 b(0.0f, 0.0f, 0.0f), c(0.0f, 0.0f, 0.0f);
    bool near;
    f32 pitch, yaw, r, d;
    M44 m;
    f32 *p1, *p2;
    if (s->f28.b2) {
        return;
    }
    s->time = s->time + D_80360434[1];
    near = s->time >= D_803cc81c.end_time;
    HermiteSegment_Evaluate(&D_803cc81c, &a, &s->time);
    FlightCurve_get_point(&D_803cc81c, &b, &s->time);
    pitch = 0.0f;
    yaw = s->base.owner->yaw;
    if (s->target != 0 && (s->f28.b0 || (near && s->f28.b1))) {
        V4 *t;
        f32 dy, dz, dx;
        t = s->target->f98();
        dz = t->z - a.z;
        dy = t->y - a.y;
        dx = t->x - a.x;
        yaw = at2(dx, dz);
        pitch = -(f32)asin(dy / My_sqrtf(dx * dx + dy * dy + dz * dz));
    } else {
        if (b.x * b.x + b.y * b.y + b.z * b.z > 0.0f) {
            f32 x = b.x, z = b.z, y = b.y;
            yaw = at2(x, z);
            pitch = -(f32)asin(y / My_sqrtf(x * x + y * y + z * z));
        }
    }
    {
        static f32 maxyaw = 0.03f;
        d = wrap(yaw - s->yaw, 6.2831855f);
        if (d < 0.0f && d < -maxyaw) {
            d = -maxyaw;
        }
        if (d > 0.0f && d > maxyaw) {
            d = maxyaw;
        }
        s->yaw = wrap(s->yaw + d, 6.2831855f);
    }
    {
        static f32 maxp = 0.01f;
        f32 dp;
        dp = wrap(pitch - s->pitch, 6.2831855f);
        if (dp < 0.0f && dp < -maxp) {
            dp = -maxp;
        }
        if (dp > 0.0f && dp > maxp) {
            dp = maxp;
        }
        s->pitch = wrap(s->pitch + dp, 6.2831855f);
    }
    if (!near) {
        FlightCurve_get_direction(&D_803cc81c, &c, &s->time);
    }
    {
        static f32 up = 30.0f;
        c.y += up;
        unrotY(&c, s->yaw);
    }
    r = (f32)asin(-c.x / len2s(c.x, c.y, c.z));
    {
        f32 dr;
        static f32 maxr = 0.01f;
        dr = wrap(r - s->roll, 6.2831855f);
        if (dr < 0.0f && dr < -maxr) {
            dr = -maxr;
        }
        if (dr > 0.0f && dr > maxr) {
            dr = maxr;
        }
        s->roll = wrap(s->roll + dr, 6.2831855f);
    }
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    m = D_8034c0fc;
    {
        f32 sn, cs;
        f32 ang;
        ang = s->roll;
        cs = cos(ang);
        sn = sin(ang);
        p1 = m.m[1];
        rotA(m.m[0], p1, cs, sn);
    }
    {
        f32 cs, sn, ang;
        ang = s->pitch;
        cs = cos(ang);
        sn = sin(ang);
        p2 = m.m[2];
        rotA(p1, p2, cs, sn);
    }
    {
        f32 cs, ang, sn;
        ang = s->yaw;
        cs = cos(ang);
        sn = sin(ang);
        rotB(m.m[0], p2, cs, sn);
    }
    sda_m6794 = sda_m6794 + D_80360434[1];
    a.y += (f32)sin(wrap(2.0943952f * sda_m6794, 6.2831855f)) * 3.0f;
    SetMoveGoal__8ActivityFRC4Vec4(s, &a);
    s->base.owner->xform = m;
    s->base.owner->vel = b;
    ((O *)s->base.owner)->setyaw(s->yaw);
    Actab_Ladon171_update_anim(s, near);
    if (near && s->f28.b1) {
        if (0.0f == d) {
            s->base.flags.byte.hi.b2 = 1;
        }
    } else if (near) {
        s->base.flags.byte.hi.b2 = 1;
    }
}
