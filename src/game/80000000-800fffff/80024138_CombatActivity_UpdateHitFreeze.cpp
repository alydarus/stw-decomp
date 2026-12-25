/* 80024138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_UpdateHitFreeze */
/* Field names: attack_speed (battlestats_generated.h); character_generated.h; resume_anim, resume_flags, resume_time,
   resume_wait (80024138). */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

/* 80024138: the owner is hit during an attack that can not be interrupted. The attack is frozen: Start(0x9c), the clip
   Impact_Tween (tables 80332568, 803147ec), then Tick() resumes the attack at x44 after 1/12 s. While the owner's
   x235.a5 flag is set it is pushed with 7 m/s (velocity = flat unit vector to the target * 7).
   canim() takes a const owner: the DOL reads the animation index x1ac for the table lookup at 80024444 and reads it
   again for t->x44 at 8002446c with no store or call between (same const-accessor reload as 80016d34, 8013f270). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { f32 x, y, z, w; };
struct Tb { char p[0xc]; AnimClip *anim_data[0x100]; };
struct S310 { char p[0x2c]; f32 attack_speed; };
struct K { char p[4]; f32 x4; char p8[8]; };
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
extern K D_80360434;
}
struct Own {
    char p0[6]; u16 uid; char p8[0x14 - 8]; f32 x, y, z; char p20[4]; V4 vel; char p34[0xc4 - 0x34]; int char_type; char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0]; Tb *skeleton; char p18c[0x194 - 0x18c];
    int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_time_prev; f32 anim_frame_err; int anim_frame_end; int anim_id;
    F8 k; char p1b1[0x233 - 0x1b1]; F8 flags233; char p234; F8 flags235; char p236[0x310 - 0x236]; S310 *stats;
    char p314[0x5e4 - 0x314]; Own *last_attacker; u32 last_attacker_uid;
    void CheckTarget() {
        if (last_attacker && last_attacker_uid != last_attacker->uid) last_attacker = 0;
    }
    Own *GetTarget() {
        CheckTarget();
        return last_attacker;
    }
    void Start(int s, f32 d, f32 e, int n) {
        if (k.a0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = s;
        anim_time = d;
        anim_rate = e;
        anim_frame = (int)(anim_time / 0.05f);
        k.a0 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + n;
        f32 t = 0.05f * (f32)anim_frame_end;
        anim_frame_err = t - anim_time_prev;
        MatrixBlock_StartClip(anim, anim);
    }
    void StartOnce(int s, f32 d, f32 e) {
        if (k.a0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = s;
        anim_time = d;
        anim_rate = e;
        anim_frame = (int)(anim_time / 0.05f);
        k.a0 = 0;
        MatrixBlock_StartClip(anim, anim);
    }
};
static inline AnimClip *canim(const Own *o) { return o->skeleton->anim_data[o->anim_id]; }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void Diff(V4 *d, Own *a, Own *b) { set3(d, a->x - b->x, a->y - b->y, a->z - b->z); }
struct T { F8 f0; char p1[3]; Own *owner; char p8[0x3c - 8]; f32 resume_time; f32 resume_wait; int resume_anim; F8 resume_flags;
    Own *Owner() { return owner; }
};
static inline void Tick(T *t) {
    t->resume_wait += D_80360434.x4;
    static f32 s2 = 0.083333336f;
    if (t->resume_wait >= s2) {
        Own *me = t->owner;
        f32 spd = me->stats->attack_speed;
        me->Start(t->resume_anim, t->resume_time, spd, 1);
        t->resume_flags.a0 = 0;
    }
}
extern "C" void UpdateHitFreeze__11Actb7_ThrowFv(T *t) {
    Own *o;
    Own *me;
    int st;
    if (t->f0.a2 || t->f0.a1) return;
    o = t->owner;
    st = o->char_type;
    if (st == 9 || st == 0x34 || (u32)(st - 0xe) <= 1 || st == 0x37) {
        o->flags235.a5 = 0;
        return;
    }
    if (o->flags235.a5) {
        if (o->GetTarget()) {
            V4 d;
            t->owner->flags233.a7 = 1;
            Own *me;
            Own *tg;
            o = t->Owner();
            o->CheckTarget();
            me = t->owner;
            tg = o->last_attacker;
            Diff(&d, me, tg);
            if (d.x * d.x + d.z * d.z > 1.0f) {
                f32 inv = 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                d.x *= inv;
                d.y *= inv;
                d.z *= inv;
            }
            d.y = 0.0f;
            {
                static f32 s = 7.0f;
                d.x *= s; d.y *= s; d.z *= s; t->owner->vel = d;
            }
        }
    } else if (o->flags233.a7) {
        V4 v;
        v = o->vel;
        v.x *= 0.9f;
        v.y *= 0.0f;
        v.z *= 0.9f;
        if (v.x * v.x + v.z * v.z < 1.0f) {
            o->flags233.a6 = 1;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            o->flags233.a7 = 0;
        }
        t->owner->vel = v;
    }
    o = t->owner;
    if (o->flags235.a5) {
        if (!t->resume_flags.a0) {
            AnimClip *a = canim(o);
            if (o->anim_frame + 2 < a->frame_count) {
                t->resume_anim = o->anim_id;
                t->resume_flags.a0 = 1;
                t->resume_time = t->owner->anim_time;
                t->resume_wait = 0.0f;
                st = t->resume_anim;
                if (st != 0x49) {
                    me = t->owner;
                    me->Start(0x9c, 0.0f, 1.0f, 8);
                } else if (t->resume_time < 0.1f) {
                    me = t->owner;
                    me->Start(st, 0.0f, me->stats->attack_speed, 2);
                } else {
                    me = t->owner;
                    if (me->anim_frame < a->frame_count - 2) {
                        me->Start(st, t->resume_time - 0.1f, me->stats->attack_speed, 2);
                    } else {
                        f32 time = t->resume_time - 0.1f;
                        me->StartOnce(st, time, me->stats->attack_speed);
                    }
                }
            }
        }
        t->owner->flags235.a5 = 0;
        return;
    }
    if (t->resume_flags.a0) Tick(t);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(S310, AT(S310, attack_speed, Shared_BattleStats, attack_speed));
SAME_LAYOUT(Own, AT(Own, uid, Shared_Character, uid) && AT(Own, x, Shared_Character, pos.x) && AT(Own, y, Shared_Character, pos.y) &&
    AT(Own, z, Shared_Character, pos.z) && AT(Own, vel, Shared_Character, vel) && AT(Own, char_type, Shared_Character, char_type) &&
    AT(Own, anim, Shared_Character, anim) && AT(Own, skeleton, Shared_Character, anim.skeleton) && AT(Own, anim_frame, Shared_Character, anim.frame) &&
    AT(Own, anim_time, Shared_Character, anim.time) && AT(Own, anim_rate, Shared_Character, anim.speed) && AT(Own, anim_time_prev, Shared_Character, anim.loop_start) &&
    AT(Own, anim_frame_err, Shared_Character, anim.loop_length) && AT(Own, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Own, anim_id, Shared_Character, anim.clip_id) &&
    AT(Own, k, Shared_Character, anim.flags) && AT(Own, flags233, Shared_Character, flags233) && AT(Own, p234, Shared_Character, flags234) &&
    AT(Own, flags235, Shared_Character, flags235) && AT(Own, stats, Shared_Character, health.stats) && AT(Own, last_attacker, Shared_Character, last_attacker) &&
    AT(Own, last_attacker_uid, Shared_Character, last_attacker_uid));
SAME_LAYOUT(T, AT(T, f0, Shared_ActivityData, flags) && AT(T, owner, Shared_ActivityData, owner));
