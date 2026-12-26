/* 8001ae4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_Update */
/* Field names: target, target_heading, target_distance_sq: the target seen from the owner; distance_sq, last_distance_sq: to the place
   it walks to (steer); circle_radius: between target and that place; blocked_time grows while it does not get nearer */
/* Field names: anim_id, pos_x, pos_z (character_generated.h); steer_x, steer_z (800436a0: heading to steer and the
   wrapped turn). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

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
struct S {
    ActivityData base; char p10[0x20 - 0x10]; T *target;
    char p24[0x2c - 0x24];
    f32 target_heading, distance_sq, circle_radius, target_distance_sq, side_angle, last_distance_sq;
    char p44[4];
    int ticks;
    f32 blocked_time;
};
extern f32 D_80360434[];
extern const f32 sda2_m7ea0;
extern const f32 sda2_m7e3c = 0.15f;
extern const f32 sda2_m7e78 = 0.010000001f;
extern "C" double atan2(double, double);
extern "C" void PlayIdle__18Act4f_CircleTargetFv(S *);
extern "C" u8 Act4f_CircleTarget_TurnTo(S *, f32);
extern "C" void PickMove__18Act4f_CircleTargetFUc(S *, int);
extern "C" void Act4f_CircleTarget_Update(S *s)
{
    s->ticks++;
    if (s->target == 0) {
        PlayIdle__18Act4f_CircleTargetFv(s);
        return;
    }
    s->last_distance_sq = s->distance_sq;
    {
        Character *o = s->base.owner;
        f32 dz = o->steer.z - o->pos.z;
        f32 dx = o->steer.x - o->pos.x;
        s->distance_sq = dx * dx + dz * dz;
    }
    if (s->distance_sq < sda2_m7e78) {
        PlayIdle__18Act4f_CircleTargetFv(s);
        return;
    }
    {
        Character *o = s->base.owner;
        V4 *t = s->target->f98();
        f32 dx, dz;
        dz = t->z - o->pos.z;
        dx = t->x - o->pos.x;
        s->target_heading = (f32)atan2(dx, dz);
        s->target_distance_sq = dx * dx + dz * dz;
    }
    if (!Act4f_CircleTarget_TurnTo(s, s->target_heading)) return;
    {
        Character *o = s->base.owner;
        V4 *t = s->target->f98();
        f32 dz = t->z - o->steer.z;
        f32 dx = t->x - o->steer.x;
        u8 a, b;
        s->circle_radius = My_sqrtf(dx * dx + dz * dz);
        a = 1;
        b = 0;
        switch (s->base.owner->anim.clip_id) {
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
            s->side_angle = wrap((f32)atan2(dx, dz) - s->target_heading, 6.2831855f);
            if (s->side_angle < 0.0f) st = 0x1e;
            if (s->last_distance_sq <= s->distance_sq) {
                if (s->blocked_time > sda2_m7e3c)
                    PlayIdle__18Act4f_CircleTargetFv(s);
                else
                    s->blocked_time += D_80360434[1];
            } else if (s->blocked_time > 0.0f) {
                s->blocked_time -= D_80360434[1];
            }
            if (st != s->base.owner->anim.clip_id) PickMove__18Act4f_CircleTargetFUc(s, 1);
        } else {
            s->blocked_time = 0.0f;
            if (b) {
                if (s->target_distance_sq > s->circle_radius * s->circle_radius) PickMove__18Act4f_CircleTargetFUc(s, 0);
            } else {
                if (s->target_distance_sq < s->circle_radius * s->circle_radius) PickMove__18Act4f_CircleTargetFUc(s, 0);
            }
        }
    }
}
