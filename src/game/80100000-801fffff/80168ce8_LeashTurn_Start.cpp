/* 80168ce8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashTurn_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Starts a turn towards a target: works out the turn angle and its direction, sets the turn speed and,
   unless the game is paused, moves the camera. */

typedef unsigned char u8;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct V4 { f32 x, y, z, w; V4() {} V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {} };
struct Camera {
    char p0[0x25];
    u8 moving;
    char p26[2];
    V4 from;
    V4 to;
    char p48[8];
    f32 speed;
    /* starts a camera move at speed v */
    void Move(f32 v) { moving = 1; speed = v; from = to; }
};
struct Flags { char p[0x6b]; u8 keep_target_off; char p6c; u8 keep_target_by_los; };    /* items 0x43, 0x45 of the debug menu */
struct Vo { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual u8 Busy(); };
struct C2 { char p[0x60]; Vo *probe; };
struct C1 { char p[0x20]; C2 *state; };
struct Turn {
    int dir;    /* 1: left, -1: right */
    f32 step, left, turned, angle;    /* names as in 8016906c */
    u8 done, move_started;
    char p16[2];
    f32 rate;
    V4 toTarget;
    u8 started;
    char p2d[3];
    int target;
    C1 *owner;
    u8 quick, slowing;
};
extern "C" {
extern f32 sda_m7528;
extern f32 sda_m7e08;
extern Camera D_80365d8c;
extern f32 D_803c2c18[4];
extern Flags D_803a64dc;
double atan2(double, double);    /* 0x802d1ea0 */
f32 fabsf_ptr(f32 *);
}
/* rounds to the nearest whole number */
static inline int Round(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 Clamp(f32 v, f32 lo, f32 hi) { if (v < lo) v = lo; else if (v > hi) v = hi; return v; }
extern "C" void LeashTurn_Start(Turn *t, const V3 *a, const V3 *b, const V3 *c, int n, u8 f) {
    f32 s;
    f32 d;
    s = 90.0f * sda_m7528;
    t->target = n;
    t->done = 0;
    t->started = 0;
    t->slowing = 0;
    t->turned = 0.0f;
    t->quick = f;
    V3 toTarget = *b - *c;
    t->toTarget = V4(toTarget);
    V3 facing = *a - *c;
    t->angle = atan2(facing.x, facing.z);
    d = (f32)atan2(t->toTarget.x, t->toTarget.z) - t->angle;
    t->left = d - 6.2831855f * Round(d / 6.2831855f);
    if (t->left > 0.0f) t->dir = 1;
    else t->dir = -1;
    t->left = fabsf_ptr(&t->left);
    t->rate = s;
    if (t->quick) {
        if (t->left >= 0.7853982f) {
            D_80365d8c.Move(0.70710677f);
        }
        D_803c2c18[0] = 8.0f;
        return;
    }
    t->move_started = 1;
    if (!D_803a64dc.keep_target_off) {
        if (D_803a64dc.keep_target_by_los && t->owner->state->probe->Busy()) t->move_started = 0;
        if (t->move_started) D_80365d8c.Move(sda_m7e08);
    }
    t->step = t->left * sda_m7528;
    t->step *= 3.0f;
    if (t->step < 0.01f) t->step = 0.0f;
    else { f32 lo = 2.5f * sda_m7528; f32 hi = 4.5f * sda_m7528; t->step = Clamp(t->step, lo, hi); }
}
