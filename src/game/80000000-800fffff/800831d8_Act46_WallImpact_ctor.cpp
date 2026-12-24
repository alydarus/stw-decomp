/* 800831d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Act46_WallImpactFP9CharacterP2V4 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; ground as in 800431b0; hang_time as
 * in 800431b0. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
/* flag bits are set in the base constructor's initialiser list.
   ORIGINAL READS UNSET VALUE: r.w and a->vel.w (x30) are stored from a never-set saved f31 (fix for PC port). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
extern "C" double __frsqrte(double);
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline f32 dot(const V4 &a, const V4 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline V4 scl(const V4 *a, f32 k) { V4 r; r.z = a->z * k; r.y = a->y * k; r.x = a->x * k; return r; }
static inline f32 pdot(const V4 *a, const V4 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

struct OB { Bits8 b; };
extern "C" {

extern f32 sda13_m8000;
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
double cos(double);
double sin(double);
double atan2(double, double);
int Character_TakeWallImpactDamage(Character *, V4 *);
void Character_TakeFallDamage(Character *, f32);
}
static inline double dsqrt(double x) {
    const double _half = .5;
    const double _three = 3.0;
    double guess = __frsqrte(x);
    guess = _half * guess * (_three - guess * guess * x);
    guess = _half * guess * (_three - guess * guess * x);
    guess = _half * guess * (_three - guess * guess * x);
    return x * guess;
}
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
static inline V4 rotY(f32 x, f32 y, f32 z, f32 c, f32 s) { return V4(x * c + z * s, y, x * -s + z * c); }
struct Act39_FallLoop : Activity {
    int x10; f32 x14; int x18; int x1c; Bits8 f20; char p21[3]; int x24;
    virtual ~Act39_FallLoop();
    Act39_FallLoop(Character *a) : Activity(a, 0x46) { x14 = 0.2f; x18 = 0; x1c = 0; f20.b0 = 0; x24 = 0; x10 = 0; }
};
struct Act46_WallImpact : Act39_FallLoop {
    char p28[4]; f32 x2c;
    Act46_WallImpact(Character *a, V4 *p);
    virtual ~Act46_WallImpact();
};
static inline void setState(Character *p, int s) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = 0.0f;
    p->anim.speed = 1.0f;
    p->anim.frame = (int)(p->anim.time / 0.05f);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 2;
    { f32 e = 0.05f * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
static inline void s234(Character *a) { a->flags234.b0 = 1; a->hang_time = 0; }
static inline void s233(Character *a) { a->flags233.b6 = 0; a->flags233.b7 = 1; }
Act46_WallImpact::Act46_WallImpact(Character *a, V4 *p) : Act39_FallLoop(a) {
    f32 w;
    f32 lim = -(f32)dsqrt(360.0);
    a->flags308.b2 = 0;
    owner->state30c.b6 = 1;
    f2 = 0;
    f1 = 0;
    f4 = 0;
    s234(owner);
    owner->flags234.b1 = 0;
    s233(owner);
    x10 = 0;
    owner->flags234.b7 = 1;
    {
        f32 ang = a->yaw;
        f32 c = cos(ang);
        f32 s = sin(ang);
        x2c = atan2(p->x, p->z);
        if (dot(rotY(0.0f, 0.0f, 1.0f, c, s), *p) > 0.0f) {
            setState(a, 0xab);
        } else {
            setState(a, 0xac);
            x2c = wrap(3.1415927f + x2c);
        }
    }
    {
        V4 dk = (a->pos - a->prev_pos) * sda13_m8000;
        V4 r = scl(p, pdot(&dk, p));
        Character_TakeWallImpactDamage(a, &r);
    }
    if (a->pos.y > 3.0f + a->ground_y || a->vel.y < 0.5f * lim) Character_TakeFallDamage(a, 3.5f);
    { f32 vy = 3.0f + a->vel.y; a->vel.x = 0.0f; a->vel.y = vy; a->vel.z = 0.0f; a->vel.w = w; }
    if (a->vel.y >= 0.0f) {
        a->flags233.b7 = 0;
        a->vel.x = 0.0f; a->vel.y = 0.0f; a->vel.z = 0.0f; a->vel.w = w;
    }
    a->flags236.b5 = 1;
    a->flags233.b6 = 0;
}
