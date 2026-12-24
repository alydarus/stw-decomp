/* 8001782c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act05_SteerBase_PickTurnAnim */
/* Field names: to_heading: turn to heading (80017290 sets both) instead of to the point steer; anim: 80017338 */
/* Field names: character_generated.h; steer_turn, steer_x, steer_y, steer_yaw, steer_z (800436a0: heading to steer
   and the wrapped turn). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Q { char p[0xc]; int a[4]; int to_heading; };
struct Skeleton { char p[0xc]; unsigned a[16]; };
struct O { ActivityData base; f32 heading; char p14[4]; int anim; u8 to_heading; };
extern "C" double atan2(double, double);
extern "C" f32 fabsf_ptr(f32 *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V4 sub(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" int PickTurnAnim__15Act05_SteerBaseFv(O *o) {
    Character *y;
    int st;
    int r;
    st = r = o->base.owner->anim.clip_id;
    f32 d = 0.0f;
    if (o->to_heading) {
        d = wrap(o->heading - o->base.owner->yaw);
    } else {
        y = o->base.owner;
        V4 t(y->steer.x - y->pos.x, y->steer.y - y->pos.y, y->steer.z - y->pos.z);
        V4 *pt = &t;
        V4 c = t;
        V4 *pc = &c;
        y->steer_yaw = atan2(c.x, c.z);
        d = y->steer_turn = wrap(y->steer_yaw - y->yaw);
    }
    if (fabsf_ptr(&d) < 0.08726646f) {
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
        r = o->anim;
    } else {
        Skeleton *q = o->base.owner->anim.skeleton;
        if (q->a[3] == 0 || q->a[4] == 0) {
            r = o->anim;
        } else if (st < 3 || st > 10) {
            if (d > 1.9198622f) r = 6;
            else if (d > 0.0f) r = 4;
            else if (d < -1.9198622f) r = 5;
            else r = 3;
            if ((st >= 7 && st <= 7) || st == 0xae || st == 0xaf) {
                int k = r + 4;
                if (q->a[k]) r = k;
            }
        }
    }
    return r;
}
