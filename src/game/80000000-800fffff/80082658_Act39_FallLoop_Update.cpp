/* 80082658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act39_FallLoop_Update */
/* Character fields from character_generated.h, battlestats_generated.h; ground as in 800431b0; held as in 8005650c.
 * */
//CPP
#include "match/ctx.h"

/* dust.w is passed on without ever being set; the DOL does the same (stfs f6, 0x28(r1), f6 never written) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
struct Stream {
    u32 open;
    char p4[0x78 - 4];
    u32 *user;
    char p7c[0x82 - 0x7c];
    u16 playing;
    u32 id;
};
/* one sound this activity has started */
struct Sound {
    u32 id;
    u32 started;
    Bits x8;
    char p9[3];
    Stream **stream;
};
/* a joint of the figure as it stands now: three rows of four */
struct Joint { float m[3][4]; float x30[4]; };
struct Body { char p0[0x7a]; Bits flags_7a; };
struct Actor {
    char p0[0x14];
    Vec3 pos;
    float pos_w;
    Vec3 speed;
    char p30[0x50 - 0x30];
    float facing;
    char p54[0xc4 - 0x54];
    int team;
    char pc8[0xe0 - 0xc8];
    char timer[0x18c - 0xe0];
    Joint *joint;
    char p190[4];
    int frame;
    float time;
    float rate;
    float loopFrom;
    float loopTime;
    int loopEnd;
    int motion;
    Bits anim_flags;
    char p1b1[0x224 - 0x1b1];
    float ground;
    char p228[0x233 - 0x228];
    Bits flags233;
    Bits flags234;
    char p235[0x23a - 0x235];
    Bits flags23a;
    char p23b[0x244 - 0x23b];
    u32 blow;
    char p248[0x30c - 0x248];
    Bits state30c;
    char p30d[3];
    Body *body;
    char p314[0x31a - 0x314];
    short hp;
    char p31c[0x34c - 0x31c];
    int health_mode;
    char p350[0x544 - 0x350];
    void *order_next;
    char p548[0x5e4 - 0x548];
    int last_attacker;
};
/* an actor that was thrown through the air */
struct Thrown {
    Bits x0;
    char p1[3];
    Actor *owner;
    int cause;
    char pc[4];
    int landed;
    float shieldTime;
    Sound sound;
};
struct Camera { char p0[0x1c]; Vec3 pos; };
struct Clock { float now, step, x8; };
extern Camera D_803849c8;
extern Clock D_80360434;
extern void *sda_m6a54;
extern float sda_m6dec;
extern float sda_m7778;
extern "C" {
void SpriteEffectsManager_StartDust_801974e8(void *, Vec4 *);
void Character_TakeFallDamage(Actor *, float);
void fn_8015e46c(Actor *, int, int);
void FxHandle_stop(Sound *);
void FxHandle_update(Sound *, Vec3 *);
void FxHandle_play(Sound *, Vec3 *);
u8 fn_80264810(Stream *);
void Character_ApplyDamage(Actor *, int, int, int);
void fn_80206810(void *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
float fabsf_ptr(float *);
double atan2(double, double);
void Act39_FallLoop_Update(Thrown *t);
}
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float WrapAngle(float v, float period) { return v - period * (float)RoundToInt(v / period); }
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
static inline void Play(Actor *a, int motion, int loop) {
    if (a->anim_flags.b0) ActorAnimView_CaptureBlendPose(a->timer);
    a->motion = motion;
    a->time = 0.0f;
    a->rate = 1.0f;
    a->frame = a->time / 0.05f;
    a->anim_flags.b0 = loop;
    if (loop) {
        a->loopFrom = a->time;
        a->loopEnd = a->frame + 2;
        a->loopTime = FrameTime(a->loopEnd) - a->loopFrom;
    }
    MatrixBlock_StartClip(a->timer, a->timer);
}
/* whether the stream still plays the sound that this owner started on it */
static inline u8 PlayingOn(Stream *s, u32 *owner, u32 id) {
    u8 playing = 0;
    if (owner == s->user && id == s->id && (s->playing != 0 || (s->open != 0 && fn_80264810(s)))) playing = 1;
    return playing;
}
static inline u8 OnStream(Sound *sound) {
    if (sound->stream) return PlayingOn(*sound->stream, &sound->id, sound->id);
    return 0;
}
static inline u8 Playing(Sound *sound) {
    if (!sound->x8.b0) return 0;
    return OnStream(sound);
}
static inline float SidewaysSpeed(const Actor *a) { return a->speed.x * a->speed.x + a->speed.z * a->speed.z; }
static inline bool ShieldOver(const Thrown *t) { return t->shieldTime < 0.0f; }
static inline u8 IsHeld(const Actor *a) {
    u8 held = 0;
    if (a->health_mode == 2 || a->health_mode == 3) held = 1;
    return held;
}
static inline void StopFlying(Actor *a) {
    a->flags233.b6 = 1;
    a->flags233.b7 = 0;
}
/* one step of the flight: lands when the ground is reached, else keeps the scream going */
void Act39_FallLoop_Update(Thrown *t) {
    Vec4 dust;
    Vec4 away;
    Actor *a;
    if (t->landed != 0) return;
    a = t->owner;
    if (a->pos.y - a->ground < 0.0f) {
        u8 r;
        int scream;
        {
            Vec4 *d = &away;
            Vec3 *eye = &D_803849c8.pos;
            Vec3 *pos = &a->pos;
            d->Set(pos->x - eye->x, pos->y - eye->y, pos->z - eye->z);
            if (d->x * d->x + d->y * d->y + d->z * d->z < 900.0f) {
                float unset;
                Joint *foot = &a->joint[3];
                dust.Set(foot->m[0][3], foot->m[1][3], foot->m[2][3], unset);
                SpriteEffectsManager_StartDust_801974e8(sda_m6a54, &dust);
            }
        }
        r = 0;
        if (t->owner->flags233.b1 && !t->owner->flags233.b3) r = 1;
        if (!r) Character_TakeFallDamage(t->owner, 0.0f);
        scream = 0x27;
        if (t->cause != 0x46) {
            switch (t->owner->blow) {
            case 0: case 6: scream = 0x27; break;
            case 1: case 7: scream = 0x28; break;
            case 2: case 8: scream = 0x29; break;
            case 3: case 4: case 9: case 10: scream = 0x29; break;
            }
        } else {
            switch (t->owner->blow) {
            case 0: case 6: scream = 0x13; break;
            case 1: case 7: scream = 0x15; break;
            case 2: case 8: scream = 0x16; break;
            case 3: case 4: case 9: case 10: scream = 0x14; break;
            }
        }
        fn_8015e46c(t->owner, scream, -1);
        if (t->sound.started) FxHandle_stop(&t->sound);
        a = t->owner;
        r = 0;
        if (a->flags23a.b1 && !a->flags233.b3) r = 1;
        if (r) {
            float flat = SidewaysSpeed(a);
            if (flat != 0.0f) {
                float turn = WrapAngle(t->owner->facing - (float)atan2(a->speed.x, a->speed.z), 6.2831855f);
                if (fabsf_ptr(&turn) < 1.5707964f) Play(t->owner, 0x115, 1);
                else Play(t->owner, 0x117, 1);
            } else {
                Play(a, 0x115, 1);
            }
        } else {
            if (a->team == 0 || a->body->flags_7a.b5) {
                t->x0.b1 = 1;
                if (t->owner->body->flags_7a.b5) t->x0.b2 = 1;
            }
            t->owner->last_attacker = 0;
            Play(t->owner, 0x113, 1);
        }
        t->owner->flags234.b7 = 0;
        t->owner->flags233.b6 = 1;
        StopFlying(t->owner);
        t->landed = 1;
        t->owner->flags234.b0 = 0;
    } else if (a->speed.y < sda_m6dec) {
        if (!Playing(&t->sound)) {
            if (t->sound.started) FxHandle_play(&t->sound, &t->owner->pos);
        } else if (t->sound.started && Playing(&t->sound)) {
            FxHandle_update(&t->sound, &t->owner->pos);
        }
        if (t->owner->speed.y < 2.0f * sda_m7778) {
            a = t->owner;
            if (!IsHeld(a)) {
                if (!a->flags233.b1) Character_ApplyDamage(a, a->hp, 0, 1);
                fn_80206810(t->owner->order_next);
            }
        }
        t->owner->state30c.b0 = 1;
    }
    t->shieldTime -= D_80360434.step;
    if (ShieldOver(t)) t->owner->flags234.b7 = 0;
}
