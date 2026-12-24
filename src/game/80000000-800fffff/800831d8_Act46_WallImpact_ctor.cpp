/* 800831d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Act46_WallImpactFP9CharacterP4Vec4 */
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
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Vec4 { f32 x, y, z, w; Vec4() {} Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vec4 operator*(f32 k) const { return Vec4(x * k, y * k, z * k); }
    Vec4 operator-(const Vec4 &b) const { return Vec4(x - b.x, y - b.y, z - b.z); } };
static inline f32 dot(const Vec4 &a, const Vec4 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline Vec4 scl(const Vec4 *a, f32 k) { Vec4 r; r.z = a->z * k; r.y = a->y * k; r.x = a->x * k; return r; }
static inline f32 pdot(const Vec4 *a, const Vec4 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
struct Character {
    char p0[0x14];
    Vec4 pos;
    Vec4 vel;
    char p34[0x50 - 0x34];
    f32 yaw;
    char p54[0x58 - 0x54];
    Vec4 old;
    char p68[0xe0 - 0x68];
    char anim[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_loop_start, anim_loop_duration;
    int anim_loop_end_frame, anim_id;
    F8 anim_flags;
    char p1b1[0x224 - 0x1b1];
    f32 ground;
    char p228[0x233 - 0x228];
    F8 flags233;
    F8 flags234;
    char p235;
    F8 flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x308 - 0x241];
    F8 flags308;
    char p309[0x30c - 0x309];
    F8 state30c;
};

struct OB { F8 b; };
extern "C" {

extern f32 sda13_m8000;
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
double cos(double);
double sin(double);
double atan2(double, double);
int Character_TakeWallImpactDamage(Character *, Vec4 *);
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
static inline Vec4 rotY(f32 x, f32 y, f32 z, f32 c, f32 s) { return Vec4(x * c + z * s, y, x * -s + z * c); }
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual ~Root();
    Root(Character *a, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(id) {}
};
struct Act39_FallLoop : Root {
    int x10; f32 x14; int x18; int x1c; F8 f20; char p21[3]; int x24;
    virtual ~Act39_FallLoop();
    Act39_FallLoop(Character *a) : Root(a, 0x46) { x14 = 0.2f; x18 = 0; x1c = 0; f20.a0 = 0; x24 = 0; x10 = 0; }
};
struct Act46_WallImpact : Act39_FallLoop {
    char p28[4]; f32 x2c;
    Act46_WallImpact(Character *a, Vec4 *p);
    virtual ~Act46_WallImpact();
};
static inline void setState(Character *p, int s) {
    if (p->anim_flags.a0) ActorAnimView_CaptureBlendPose(p->anim);
    p->anim_id = s;
    p->anim_time = 0.0f;
    p->anim_rate = 1.0f;
    p->anim_frame = (int)(p->anim_time / 0.05f);
    p->anim_flags.a0 = 1;
    p->anim_loop_start = p->anim_time;
    p->anim_loop_end_frame = p->anim_frame + 2;
    { f32 e = 0.05f * (f32)p->anim_loop_end_frame; p->anim_loop_duration = e - p->anim_loop_start; }
    MatrixBlock_StartClip(p->anim, p->anim);
}
static inline void s234(Character *a) { a->flags234.a0 = 1; a->hang_time = 0; }
static inline void s233(Character *a) { a->flags233.a6 = 0; a->flags233.a7 = 1; }
Act46_WallImpact::Act46_WallImpact(Character *a, Vec4 *p) : Act39_FallLoop(a) {
    f32 w;
    f32 lim = -(f32)dsqrt(360.0);
    a->flags308.a2 = 0;
    owner->state30c.a6 = 1;
    f2 = 0;
    f1 = 0;
    f4 = 0;
    s234(owner);
    owner->flags234.a1 = 0;
    s233(owner);
    x10 = 0;
    owner->flags234.a7 = 1;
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
        Vec4 dk = (a->pos - a->old) * sda13_m8000;
        Vec4 r = scl(p, pdot(&dk, p));
        Character_TakeWallImpactDamage(a, &r);
    }
    if (a->pos.y > 3.0f + a->ground || a->vel.y < 0.5f * lim) Character_TakeFallDamage(a, 3.5f);
    { f32 vy = 3.0f + a->vel.y; a->vel.x = 0.0f; a->vel.y = vy; a->vel.z = 0.0f; a->vel.w = w; }
    if (a->vel.y >= 0.0f) {
        a->flags233.a7 = 0;
        a->vel.x = 0.0f; a->vel.y = 0.0f; a->vel.z = 0.0f; a->vel.w = w;
    }
    a->flags236.a5 = 1;
    a->flags233.a6 = 0;
}
