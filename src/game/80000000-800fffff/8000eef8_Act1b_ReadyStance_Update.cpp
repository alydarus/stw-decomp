/* 8000eef8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__17Act1b_ReadyStanceFv */
/* Field names: target_angular_velocity (battlestats_generated.h); char_type, flags236, stats (character_generated.h);
   aim_target (801d9f38). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* functions of this file on the shared Character */
struct A : Character {
    void setyaw(f32 y) {
        if (yaw != y) yaw_changed = 1;
        yaw = y;
    }
};
struct S { ActivityData base; int state; };
struct M { char p0[0xa9]; u8 xa9; };
extern "C" M D_803a871c;
extern "C" f32 D_80360434[];
extern "C" void Act1b_ReadyStance_GetBowAim(S *, V4 *, u8 *);
extern "C" double atan2(double, double);
extern "C" f32 fabsf_ptr(f32 *);
extern "C" void CameraState_SetAimHeading(M *, f32);
extern "C" void BowActivity_UpdateArrowEffect(S *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
static inline f32 adiff(f32 a, f32 b) { return wrap(a - b); }
extern "C" void Update__17Act1b_ReadyStanceFv(S *s) {
    u8 turned = 0;
    Character *a = s->base.owner;
    if (!a->flags236.b5 && !a->flags236.b3) {
        a->flags236.b5 = 1;
    }
    V4 d;
    u8 have = 0;
    if (s->state == 2 && s->base.owner->char_type == 0) {
        Act1b_ReadyStance_GetBowAim(s, &d, &have);
    } else {
        Character *t;
        Character *b = s->base.owner;
        t = b->aim_target;
        if (t) {
            d = t->pos - b->pos; /* ORIGINAL READS UNSET VALUE: the w of the difference (0x8000efc0 stfs f5) */
            have = 1;
        }
    }
    if (have) {
        f32 ang = atan2(d.x, d.z);
        f32 yaw = s->base.owner->yaw;
        f32 cur = yaw;
        f32 v = adiff(ang, yaw);
        f32 lim = s->base.owner->health.stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&v) > lim) {
            s->base.flags.byte.hi.b2 = 0;
            if (v > lim) {
                cur += lim;
            } else if (v < -lim) {
                cur -= lim;
            }
        } else {
            cur += v;
            s->base.flags.byte.hi.b2 = 1;
            turned = 1;
        }
        ((A *)s->base.owner)->setyaw(wrap(cur));
    } else {
        s->base.flags.byte.hi.b2 = 1;
        turned = 1;
    }
    if (s->state == 2 && s->base.owner->char_type == 0) {
        if (turned) {
            CameraState_SetAimHeading(&D_803a871c, s->base.owner->yaw);
        }
        D_803a871c.xa9 = 1;
    }
    BowActivity_UpdateArrowEffect(s);
}
