/* 8001782c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act05_SteerBase_PickTurnAnim */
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
struct Q { char p[0xc]; int a[4]; int x1c; };
struct QQ { char p[0xc]; unsigned a[16]; };
struct Y {
    char p0[0x14]; f32 pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; f32 yaw; char p54[0x188 - 0x54]; QQ *skeleton;
    char p18c[0x1ac - 0x18c]; int anim_id; char p1b0[0x2e4 - 0x1b0]; f32 steer_x, steer_y, steer_z; char p2f0[0x2fc - 0x2f0]; f32 steer_yaw; f32 steer_turn;
};
struct O { u8 f80 : 1, f40 : 1, f20 : 1; char p1[3]; Y *x4; char p8[0x10 - 8]; f32 x10; char p14[4]; int x18; u8 x1c; };
extern "C" double atan2(double, double);
extern "C" f32 fabsf_ptr(f32 *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V4 sub(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" int Act05_SteerBase_PickTurnAnim(O *o) {
    Y *y;
    int st;
    int r;
    st = r = o->x4->anim_id;
    f32 d = 0.0f;
    if (o->x1c) {
        d = wrap(o->x10 - o->x4->yaw);
    } else {
        y = o->x4;
        V4 t(y->steer_x - y->pos_x, y->steer_y - y->pos_y, y->steer_z - y->pos_z);
        V4 *pt = &t;
        V4 c = t;
        V4 *pc = &c;
        y->steer_yaw = atan2(c.x, c.z);
        d = y->steer_turn = wrap(y->steer_yaw - y->yaw);
    }
    if (fabsf_ptr(&d) < 0.08726646f) {
        o->f20 = 1;
        o->f40 = 1;
        r = o->x18;
    } else {
        QQ *q = o->x4->skeleton;
        if (q->a[3] == 0 || q->a[4] == 0) {
            r = o->x18;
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
