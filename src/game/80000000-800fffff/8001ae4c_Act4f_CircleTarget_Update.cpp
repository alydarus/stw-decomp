/* 8001ae4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_Update */
/* Field names: anim_id, pos_x, pos_z (character_generated.h); steer_x, steer_z (800436a0: heading to steer and the
   wrapped turn). */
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
struct V4 { f32 x, y, z, w; };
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
struct O {
    char p0[0x14]; f32 pos_x; char p18[4]; f32 pos_z;
    char p20[0x1ac - 0x20]; int anim_id;
    char p1b0[0x2e4 - 0x1b0]; f32 steer_x; char p2e8[4]; f32 steer_z;
};
struct S {
    char p0[4]; O *x4;
    char p8[0x20 - 8]; T *x20;
    char p24[0x2c - 0x24];
    f32 x2c, x30, x34, x38, x3c, x40;
    char p44[4];
    int x48;
    f32 x4c;
};
extern f32 D_80360434[];
extern const f32 sda2_m7e78, sda2_m7ea0, sda2_m7e3c;
extern "C" double atan2(double, double);
extern "C" void PlayIdle__18Act4f_CircleTargetFv(S *);
extern "C" u8 Act4f_CircleTarget_TurnTo(S *, f32);
extern "C" void PickMove__18Act4f_CircleTargetFUc(S *, int);
extern "C" void Act4f_CircleTarget_Update(S *s)
{
    s->x48++;
    if (s->x20 == 0) {
        PlayIdle__18Act4f_CircleTargetFv(s);
        return;
    }
    s->x40 = s->x30;
    {
        O *o = s->x4;
        f32 dz = o->steer_z - o->pos_z;
        f32 dx = o->steer_x - o->pos_x;
        s->x30 = dx * dx + dz * dz;
    }
    if (s->x30 < sda2_m7e78) {
        PlayIdle__18Act4f_CircleTargetFv(s);
        return;
    }
    {
        O *o = s->x4;
        V4 *t = s->x20->f98();
        f32 dx, dz;
        dz = t->z - o->pos_z;
        dx = t->x - o->pos_x;
        s->x2c = (f32)atan2(dx, dz);
        s->x38 = dx * dx + dz * dz;
    }
    if (!Act4f_CircleTarget_TurnTo(s, s->x2c)) return;
    {
        O *o = s->x4;
        V4 *t = s->x20->f98();
        f32 dz = t->z - o->steer_z;
        f32 dx = t->x - o->steer_x;
        u8 a, b;
        s->x34 = My_sqrtf(dx * dx + dz * dz);
        a = 1;
        b = 0;
        switch (s->x4->anim_id) {
        case 0x1a:
        case 0x1c:
        case 0x1e:
            a = 0;
            break;
        case 0x1d:
            break;
        case 0x1f:
            b = 1;
            break;
        default:
            PickMove__18Act4f_CircleTargetFUc(s, 0);
            return;
        }
        if (!a) {
            int st = 0x1c;
            s->x3c = wrap((f32)atan2(dx, dz) - s->x2c, 6.2831855f);
            if (s->x3c < 0.0f) st = 0x1e;
            if (s->x40 <= s->x30) {
                if (s->x4c > sda2_m7e3c)
                    PlayIdle__18Act4f_CircleTargetFv(s);
                else
                    s->x4c += D_80360434[1];
            } else if (s->x4c > 0.0f) {
                s->x4c -= D_80360434[1];
            }
            if (st != s->x4->anim_id) PickMove__18Act4f_CircleTargetFUc(s, 1);
        } else {
            s->x4c = 0.0f;
            if (b) {
                if (s->x38 > s->x34 * s->x34) PickMove__18Act4f_CircleTargetFUc(s, 0);
            } else {
                if (s->x38 < s->x34 * s->x34) PickMove__18Act4f_CircleTargetFUc(s, 0);
            }
        }
    }
}
