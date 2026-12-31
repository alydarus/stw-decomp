/* 80011cf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5Leap2FP9CharacterP9Characterf; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Same class family as the exact sibling 80011410 (Leap). Source shape from the Xbox twin (code at 0x76db8..0x77066): d = target - owner; atan2(d.x, d.z);
   n = d.Normalise(); tgt = owner + (target + n * k - owner) * K; then RotY of the difference. Pointer pg: Xbox passes the address of that difference to
   operator* (0x76e83 / 0x76e8a) and the DOL keeps it on the stack (stfs f1/f6/f5 to 0x10/0x14/0x18(r1) at 0x800121f4..0x8001220c);
   without the pointer exactly these three stores are missing (531 words instead of 534). */
/* ORIGINAL READS UNSET VALUE: the w of the vectors is never set (DOL stfs f29 0x2c(r1), f29 / f28 to tgt.w, dst.w, vel.w) (fix for PC port: w = 0 in the constructors). */




typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
/* The roll of the hero (activity 0x1e). Without a target he rolls along his yaw, as far as the clip moves him and with its speed on top. With
   one he rolls around a point halfway to the far side of it, on the side of his stick, and comes out behind it: half a circle, or less when
   the way would get longer than 7 m. (base ctor inlined: vtable 80311958, derived vtable 80311668) */
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
            else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
            else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
extern "C" double cos(double);
extern "C" double sin(double);
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    f32 Len() const { return My_sqrtf(x * x + y * y + z * z); }
    V4 &Normalise() { f32 inv = 1.0f / Len(); x *= inv; y *= inv; z *= inv; return *this; }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "match/anim_clip.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"
static inline V4 operator*(const V4 &a, f32 k) { return V4(a.x * k, a.y * k, a.z * k); }
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
typedef struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[1];
} Skeleton;
extern "C" char D_803c8678[];
extern "C" f32 sda_m7528;
extern "C" f32 sda_m7fd8;
extern "C" void Tactics_NotifyAttackAllowed(void *, int, int);
extern "C" void Burns_ExtinguishSoon(void *, Character *, f32);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void Tactics_NotifyRoll(void *, V4 *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline void rot(f32 *ox, f32 *oz, f32 x, f32 z, f32 s, f32 c) {
    *ox = x * s + z * c;
    *oz = x * -c + z * s;
}
static inline void rot(f32 *x, f32 *z, f32 a) { f32 t = *x; f32 s = cos(a); f32 c = sin(a); *x = *x * s + *z * c; *z = t * -c + *z * s; }
static inline AnimClip *anim(Character *c) { return c->anim.skeleton->anim_data[c->anim.clip_id]; }
static inline f32 f2t(int f) { return 0.05f * (f32)f; }
static inline void setanim(Character *c, int id, int loop) {
    if (c->anim.flags.b0) ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = c->anim.time / 0.05f;
    c->anim.flags.b0 = loop;
    if (loop) {
        c->anim.loop_start = c->anim.time;
        c->anim.loop_end_frame = c->anim.frame + 2;
        c->anim.loop_length = f2t(c->anim.loop_end_frame) - c->anim.loop_start;
    }
    MatrixBlock_StartClip(&c->anim, &c->anim);
}
extern "C" double atan2(double, double);
static inline void cp3(V4 *p, const V4 &v) { p->x = v.x; p->y = v.y; p->z = v.z; }
/* how far behind the target he wants to come out */
static inline f32 DistanceBehind(Character *t) { f32 k = 1.5f; if (t->char_type == CT_ROMAN_PRIEST) k = 2.0f; return k; }
static inline void Mul(V4 *o, const V4 *a, f32 k) { o->set(a->x * k, a->y * k, a->z * k); }

extern "C" { f32 sda_m7fd4 = 0.5f; }        /* halfway */
extern "C" { f32 sda_m7fd0 = 2.0f; }        /* he moves by the clip and by the same speed again */
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
static inline bool Has(PlayerProgress *h) { bool b = h->x0.b0; return b; }
static inline f32 Heading(Character *e) { bool b = Has(e->progress); if (b) return e->progress->heading; return e->yaw; }
struct Act1e_Roll : Activity {
    V4 centre;                  /* he rolls around it */
    V4 goal;                    /* where he comes out */
    u8 has_centre;
    u8 left;
    u8 x32;
    u8 x33;
    f32 speed;
    Act1e_Roll(Character *self, Character *target, f32);    /* 8001ef88 restores f1 for this call (8001efc8); the constructor does not read it */
    virtual void v0();
};
Act1e_Roll::Act1e_Roll(Character *self, Character *target, f32) : Activity(self, ACTIVITY_ROLL) {
    f32 turn = 3.1415927f;          /* around the centre */
    has_centre = 0;
    self->state30c.b2 = 1;
    f2 = 0;
    f1 = 0;
    if (target) has_centre = 1;
    left = 1;
    self->flags233.b7 = 1;
    self->gravity_enabled = 0;
    if (self->flags239.b6) Burns_ExtinguishSoon(D_803c8678, self, 0.5f);
    SoundSystem_PlayCharacterSound(self, CHAR_SOUND_ROLL_ON_GROUND, -1);
    /* the side the stick points to */
    if (wrap(Heading(self) - self->yaw, 6.2831855f) > 0.0f) left = 0;
    if (left) setanim(self, ANIM_ROLL_LEFT, 1);
    else setanim(self, ANIM_ROLL_RIGHT, 1);
    if (has_centre) {
        V4 d = target->pos - self->pos;
        atan2(d.x, d.z);
        f32 behind = DistanceBehind(target);
        has_centre = 1;
        V4 way = d.Normalise();
        V4 far_side = target->pos + way * behind;
        V4 g;
        V4 *pg = &g;
        cp3(pg, far_side - self->pos);
        V4 half;
        Mul(&half, pg, sda_m7fd4);
        centre = self->pos + half;
    }
    if (has_centre) {
        V4 d = self->pos - centre;
        f32 duration = anim(self)->length;
        f32 way = 3.1415927f * My_sqrtf(d.x * d.x + d.z * d.z);
        f32 rest = way - 2.5f;          /* the clip itself moves him the 2.5 m */
        f32 goal_x, goal_z;
        if (rest > 4.5f) {
            turn *= 7.0f / way;
            rest = 4.5f;
        }
        speed = rest / duration;
        self->vel = V4(0.0f, 0.0f, 0.0f);
        turn *= 0.95f;
        if (left) {
            f32 cos_turn = cos(turn);
            f32 sin_turn = sin(turn);
            rot(&goal_x, &goal_z, d.x, d.z, cos_turn, sin_turn);
        } else {
            turn = -turn;
            f32 cos_turn = cos(turn);
            f32 sin_turn = sin(turn);
            rot(&goal_x, &goal_z, d.x, d.z, cos_turn, sin_turn);
        }
        goal = centre + V4(goal_x, d.y, goal_z);
    } else {
        f32 yaw = self->yaw;
        AnimClip *clip = anim(self);
        V4 step;
        step.x = clip->travel.x;
        step.y = clip->travel.y;
        step.z = clip->travel.z;
        rot(&step.x, &step.z, yaw);
        goal = self->pos + step * sda_m7fd0;
        f32 per_second = 1.0f / anim(self)->length;
        self->vel = step * per_second;
    }
    x32 = 0;
    x33 = 0;
}
