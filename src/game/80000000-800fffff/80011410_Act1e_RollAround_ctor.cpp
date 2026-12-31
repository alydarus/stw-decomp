/* 80011410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Act1e_RollAroundFP9CharacterP9CharacterUcf; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* ORIGINAL READS UNSET VALUE: the w of the leap vectors is never set (DOL stfs f28 / f29 to dst.w and vel.w, never written) - give it a value in the PC port */


typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
/* A roll around the target (activity 0x1e), started by the AI (Activities_StartRollAround): left or right by turn radians. Without a target he
   rolls along his yaw. (base ctor inlined: vtable 80311958, derived vtable 80311668) */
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
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k, w); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z, b.w); }
    void rotY(f32 a) { f32 c, s, t; t = x; c = cos(a); s = sin(a); x = x * c + z * s; z = t * -s + z * c; }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"
typedef struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[1];
} Skeleton;
struct Act1e_RollAround : Activity {
    V4 centre;                  /* he rolls around it */
    V4 goal;                    /* where he comes out */
    u8 has_centre;
    u8 left;
    f32 speed;
    Act1e_RollAround(Character *self, Character *target, u8 to_left, f32 turn);
    virtual void v0();
};
extern "C" char D_803c8678[];
extern "C" f32 sda_m7528;
extern "C" { f32 sda_m7fd8 = 2.0f; }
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
Act1e_RollAround::Act1e_RollAround(Character *self, Character *target, u8 to_left, f32 turn) : Activity(self, ACTIVITY_ROLL) {
    has_centre = 0;
    self->state30c.b2 = 1;
    f2 = 0;
    f1 = 0;
    if (target) {
        centre.x = target->pos.x;
        centre.y = target->pos.y;
        centre.z = target->pos.z;
        centre.w = target->pos.w;
        has_centre = 1;
    }
    left = to_left;
    Tactics_NotifyAttackAllowed(&self->health, 1, 1);
    if (self->flags239.b6) Burns_ExtinguishSoon(D_803c8678, self, 0.5f);
    SoundSystem_PlayCharacterSound(self, CHAR_SOUND_ROLL_ON_GROUND, -1);
    if (to_left) setanim(self, ANIM_ROLL_LEFT, 1);
    else setanim(self, ANIM_ROLL_RIGHT, 1);
    self->flags233.b7 = 1;
    self->gravity_enabled = 0;
    if (has_centre) {
        /* the speed that takes him around in the time of the clip, less the 2.5 m that the clip moves him by itself */
        f32 dx, dy, dz, w, radius, duration;
        f32 cos_turn, sin_turn, goal_x, goal_z;
        dx = self->pos.x - centre.x;
        dz = self->pos.z - centre.z;
        duration = anim(self)->length - sda_m7528;
        dy = self->pos.y - centre.y;
        radius = My_sqrtf(dx * dx + dz * dz);
        speed = ((f32)(turn * radius) - 2.5f) / duration;
        self->vel = V4(0.0f, 0.0f, 0.0f, w);
        if (left) {
            cos_turn = cos(turn);
            sin_turn = sin(turn);
            rot(&goal_x, &goal_z, dx, dz, cos_turn, sin_turn);
        } else {
            turn = -turn;
            cos_turn = cos(turn);
            sin_turn = sin(turn);
            rot(&goal_x, &goal_z, dx, dz, cos_turn, sin_turn);
        }
        goal = centre + V4(goal_x, dy, goal_z, w);
    } else {
        f32 yaw = self->yaw;
        AnimClip *clip = anim(self);
        f32 x, y, z, w;
        x = clip->travel.x;
        y = clip->travel.y;
        z = clip->travel.z;
        rot(&x, &z, yaw);
        V4 step(x, y, z, w);
        goal = self->pos + step * sda_m7fd8;
        f32 per_second = 1.0f / anim(self)->length;
        self->vel = step * per_second;
    }
    Tactics_NotifyRoll(&self->health, &goal);
}
