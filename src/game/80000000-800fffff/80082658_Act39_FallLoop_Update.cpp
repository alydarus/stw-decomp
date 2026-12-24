/* 80082658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act39_FallLoop_Update */
/* Character fields from character_generated.h, battlestats_generated.h; ground as in 800431b0; held as in 8005650c.
 * */
//CPP
#include "match/ctx.h"

/* dust.w is passed on without ever being set; the DOL does the same (stfs f6, 0x28(r1), f6 never written) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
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
    Bits8 x8;
    char p9[3];
    Stream **stream;
};
/* a joint of the figure as it stands now: three rows of four */
struct Joint { float m[3][4]; float x30[4]; };
/* an actor that was thrown through the air */
struct Act39_FallLoop {
    ActivityData base;
    int landed;
    float shieldTime;
    Sound sound;
};
struct Camera { char p0[0x1c]; V3 pos; };
struct Clock { float now, step, x8; };
extern Camera D_803849c8;
extern Clock D_80360434;
extern void *sda_m6a54;
extern float sda_m6dec;
extern float sda_m7778;
extern "C" {
void SpriteEffectsManager_StartDustThud(void *, V4 *);
void Character_TakeFallDamage(Character *, float);
void SoundSystem_PlayCharacterSound(Character *, int, int);
void FxHandle_stop(Sound *);
void FxHandle_update(Sound *, V3 *);
void FxHandle_play(Sound *, V3 *);
u8 fn_80264810(Stream *);
void Character_ApplyDamage(Character *, int, void *, int);
void Order_Death_RequestGibs(void *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
float fabsf_ptr(float *);
double atan2(double, double);
void Act39_FallLoop_Update(Act39_FallLoop *t);
}
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float WrapAngle(float v, float period) { return v - period * (float)RoundToInt(v / period); }
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
static inline void Play(Character *a, int motion, int loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = motion;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = FrameTime(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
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
static inline float SidewaysSpeed(const Character *a) { return a->vel.x * a->vel.x + a->vel.z * a->vel.z; }
static inline bool ShieldOver(const Act39_FallLoop *t) { return t->shieldTime < 0.0f; }
static inline u8 IsHeld(const Character *a) {
    u8 held = 0;
    if (a->health.mode == 2 || a->health.mode == 3) held = 1;
    return held;
}
static inline void StopFlying(Character *a) {
    a->flags233.b6 = 1;
    a->flags233.b7 = 0;
}
/* one step of the flight: lands when the ground is reached, else keeps the scream going */
void Act39_FallLoop_Update(Act39_FallLoop *t) {
    V4 dust;
    V4 away;
    Character *a;
    if (t->landed != 0) return;
    a = t->base.owner;
    if (a->pos.y - a->ground_y < 0.0f) {
        u8 r;
        int scream;
        {
            V4 *d = &away;
            V3 *eye = &D_803849c8.pos;
            V3 *pos = &(*(V3 *)&a->pos);
            d->Set(pos->x - eye->x, pos->y - eye->y, pos->z - eye->z);
            if (d->x * d->x + d->y * d->y + d->z * d->z < 900.0f) {
                float unset;
                Joint *foot = &((Joint *)a->anim.bone_matrices)[3];
                dust.Set(foot->m[0][3], foot->m[1][3], foot->m[2][3], unset);
                SpriteEffectsManager_StartDustThud(sda_m6a54, &dust);
            }
        }
        r = 0;
        if (t->base.owner->flags233.b1 && !t->base.owner->flags233.b3) r = 1;
        if (!r) Character_TakeFallDamage(t->base.owner, 0.0f);
        scream = 0x27;
        if (t->base.id != 0x46) {
            switch (t->base.owner->ground_surface) {
            case 0: case 6: scream = 0x27; break;
            case 1: case 7: scream = 0x28; break;
            case 2: case 8: scream = 0x29; break;
            case 3: case 4: case 9: case 10: scream = 0x29; break;
            }
        } else {
            switch (t->base.owner->ground_surface) {
            case 0: case 6: scream = 0x13; break;
            case 1: case 7: scream = 0x15; break;
            case 2: case 8: scream = 0x16; break;
            case 3: case 4: case 9: case 10: scream = 0x14; break;
            }
        }
        SoundSystem_PlayCharacterSound(t->base.owner, scream, -1);
        if (t->sound.started) FxHandle_stop(&t->sound);
        a = t->base.owner;
        r = 0;
        if (a->flags23a.b1 && !a->flags233.b3) r = 1;
        if (r) {
            float flat = SidewaysSpeed(a);
            if (flat != 0.0f) {
                float turn = WrapAngle(t->base.owner->yaw - (float)atan2(a->vel.x, a->vel.z), 6.2831855f);
                if (fabsf_ptr(&turn) < 1.5707964f) Play(t->base.owner, 0x115, 1);
                else Play(t->base.owner, 0x117, 1);
            } else {
                Play(a, 0x115, 1);
            }
        } else {
            if (a->char_type == 0 || a->health.stats->flags7a.b5) {
                t->base.flags.byte.hi.b1 = 1;
                if (t->base.owner->health.stats->flags7a.b5) t->base.flags.byte.hi.b2 = 1;
            }
            t->base.owner->last_attacker = 0;
            Play(t->base.owner, 0x113, 1);
        }
        t->base.owner->flags234.b7 = 0;
        t->base.owner->flags233.b6 = 1;
        StopFlying(t->base.owner);
        t->landed = 1;
        t->base.owner->flags234.b0 = 0;
    } else if (a->vel.y < sda_m6dec) {
        if (!Playing(&t->sound)) {
            if (t->sound.started) FxHandle_play(&t->sound, &(*(V3 *)&t->base.owner->pos));
        } else if (t->sound.started && Playing(&t->sound)) {
            FxHandle_update(&t->sound, &(*(V3 *)&t->base.owner->pos));
        }
        if (t->base.owner->vel.y < 2.0f * sda_m7778) {
            a = t->base.owner;
            if (!IsHeld(a)) {
                if (!a->flags233.b1) Character_ApplyDamage(a, a->health.hp, 0, 1);
                Order_Death_RequestGibs(((void *)t->base.owner->order_next));
            }
        }
        t->base.owner->state30c.b0 = 1;
    }
    t->shieldTime -= D_80360434.step;
    if (ShieldOver(t)) t->base.owner->flags234.b7 = 0;
}
