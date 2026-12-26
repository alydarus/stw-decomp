/* 8001c8e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act68_PullLeverFv */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h; frames_to_impact,
   impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

/* Update of a "walk to a point, then play" activity: follows the point at +0x24 plus the part of the animation's own
   movement already played (turned by +0x34, scaled by the time passed over its length), turns toward +0x34 by at most
   one step a frame, restarts the animation when both are reached, and starts the action object at its start time. */
#include "match/ctx.h"
#include "match/anim_clip.h"
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V4 : V3 { f32 w; V4() {} void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Tm { char d[0x10]; };
struct ATab { char p[0xc]; AnimClip *anim_data[0x40]; };
struct Lim { char p[0x10]; f32 target_angular_velocity; };
struct VB {
    virtual void v0();
};
struct Character : VB {
    char p4[0x14 - 4]; V3 pos; char p20[0x50 - 0x20]; f32 yaw; char p54[0xe0 - 0x54];
    Tm tm; char pf0[0x184 - 0xf0]; f32 scale; ATab *skeleton; char p18c[0x194 - 0x18c];
    int n; f32 anim_time; f32 anim_rate; f32 anim_time_prev; f32 anim_frame_err; int n2; int state; B8 anim_flags;
    char p1b1[0x1c4 - 0x1b1]; u8 yawChanged; char p1c5[0x236 - 0x1c5]; B8 flags236; char p237[3]; B8 flags23a;
    char p23b[0x2e4 - 0x23b]; V4 v2e4; char p2f4[0x308 - 0x2f4]; B8 flags308; char p309[3]; B8 state30c;
    char p30d[0x310 - 0x30d]; Lim *stats; char p314[0x34c - 0x314]; int health_mode;
    void setAngle(f32 v);
};
struct Obj {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void kick();
};
extern "C" {
void ActorAnimView_CaptureBlendPose(Tm *);
void MatrixBlock_StartClip(Tm *, Tm *);
void AnimClip_SumRootMotion(AnimClip *, V3 *, int, int);
void SetMoveGoal__8ActivityFRC4Vec4(void *, V3 *);
void SoundSystem_PlayCharacterSound(Character *, int, int);
double cos(double);
double sin(double);
double __frsqrte(double);
f32 sda_m7fc0 = 0.1f;
}
extern f32 D_804782E0[16];
extern f32 D_80360434[];
static inline void sqrtInPlace(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
static inline void mul(V3 *v, f32 s) { v->x *= s; v->y *= s; v->z *= s; }
static inline void normalize(V3 *v) { f32 l = v->z * v->z + (v->x * v->x + v->y * v->y); sqrtInPlace(l); f32 s = 1.0f / l; mul(v, s); }
static inline f32 lenXZ(const V3 *v) { return v->x * v->x + v->z * v->z; }
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
inline void Character::setAngle(f32 v) { v = wrap(v); if (yaw != v) yawChanged = 1; yaw = v; }
/* whole turns in an angle, rounded */
static inline int turns(f32 a) { return rnd(a / 6.2831855f); }
static inline f32 cosf(f32 a) { return cos(a); }
static inline f32 sinf(f32 a) { return sin(a); }
static inline void rotY(V3 *v, f32 a) {
    f32 x = v->x;
    f32 c = cosf(a);
    f32 s = sinf(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline void scaleRatio(V3 *v, f32 a, f32 b) { v->x *= a / b; v->y *= a / b; v->z *= a / b; }
static inline void loop(Character *o, int st) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->n = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 1;
    o->anim_time_prev = o->anim_time;
    o->n2 = o->n + 2;
    { f32 e = 0.05f * (f32)o->n2; o->anim_frame_err = e - o->anim_time_prev; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct Activity {
    unsigned short flags;
    Character *owner; int id;
    virtual void d0();
    B8 &bf() { return *(B8 *)this; }
};
struct Act68_PullLever : Activity {
    int x10;
    V4 x14;
    V4 x24;
    f32 x34;
    int x38;
    Obj *x3c;
    u8 x40, x41, x42, x43;
    void Update();
};
void Act68_PullLever::Update() {
    if (bf().b2) return;
    if (!x40 || !x41) {
        V4 t;
        f32 w;   /* ORIGINAL READS UNSET VALUE: p.w = never-set w (DOL stfs x31 0x28(r1) at 8001ca48, x31 never written) (fix for PC port) */
        AnimClip *an = owner->skeleton->anim_data[owner->state];
        if (owner->n > 0) {
            AnimClip_SumRootMotion(an, &t, 0, owner->n);
            rotY(&t, x34);
            scaleRatio(&t, 0.05f * (f32)owner->n, owner->anim_time);
        } else {
            t.z = t.y = t.x = 0.0f;
        }
        V4 p;
        p.set(x24.x + t.x, x24.y + t.y, x24.z + t.z, w);
        Character *o = owner;
        V3 d(p.x - o->pos.x, p.y - o->pos.y, p.z - o->pos.z);
        if (lenXZ(&d) > 0.1f * 0.1f) {
            normalize(&d);
            V4 q;
            mul(&d, sda_m7fc0);
            (V3 &)q = owner->pos + d;
            SetMoveGoal__8ActivityFRC4Vec4(this, &q);
        } else {
            SetMoveGoal__8ActivityFRC4Vec4(this, &p);
            x40 = 1;
        }
    } else if (!x43) {
        loop(owner, x10);
        x3c->kick();
        x43 = 1;
        SoundSystem_PlayCharacterSound(owner, 0xe, -1);
    }
    if (!x41) {
        f32 to = x34;
        f32 from = owner->yaw;
        int n = turns(to - from);
        f32 d = to - from - 6.2831855f * n;
        f32 m = owner->stats->target_angular_velocity * D_80360434[1];
        f32 c = d;
        if (d < -m) c = -m;
        else if (d > m) c = m;
        else x41 = 1;
        owner->setAngle(c + owner->yaw);
    }
    if (!x42 && x43) {
        if (owner->anim_time > 0.05f * (f32)owner->skeleton->anim_data[owner->state]->meta.impact.frames_to_impact) {
            x3c->o0();
            x42 = 1;
            owner->flags23a.b5 = 1;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tm, AT(Tm, d, Shared_AnimPlayer, rows));
SAME_LAYOUT(Lim, AT(Lim, target_angular_velocity, Shared_BattleStats, target_angular_velocity));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, yaw, Shared_Character, yaw) && AT(Character, tm, Shared_Character, anim) &&
    AT(Character, scale, Shared_Character, anim.scale) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, n, Shared_Character, anim.frame) &&
    AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, anim_time_prev, Shared_Character, anim.loop_start) &&
    AT(Character, anim_frame_err, Shared_Character, anim.loop_length) && AT(Character, n2, Shared_Character, anim.loop_end_frame) && AT(Character, state, Shared_Character, anim.clip_id) &&
    AT(Character, anim_flags, Shared_Character, anim.flags) && AT(Character, yawChanged, Shared_Character, yaw_changed) && AT(Character, flags236, Shared_Character, flags236) &&
    AT(Character, flags23a, Shared_Character, flags23a) && AT(Character, v2e4, Shared_Character, steer) && AT(Character, flags308, Shared_Character, flags308) &&
    AT(Character, state30c, Shared_Character, state30c) && AT(Character, stats, Shared_Character, health.stats) && AT(Character, health_mode, Shared_Character, health.mode));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
