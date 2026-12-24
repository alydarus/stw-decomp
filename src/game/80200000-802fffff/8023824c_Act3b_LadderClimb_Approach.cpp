/* 8023824c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_Approach */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" {
extern float sda_m751c;
double atan2(double, double);
double cos(double);
double sin(double);
float fabsf_ptr(float *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float Wrap(float x, float period) { return x - period * (float)RoundToInt(x / period); }
static inline float SquareLength(float x, float z) {
    float square = x * x + z * z;
    return square;
}
static inline float AngleOf(float x, float z) { return (float)atan2(x, z); }
static inline float Sin(float a) { return (float)sin(a); }
static inline float Cos(float a) { return (float)cos(a); }
static inline u8 IsBetween(float x, float low, float high) {
    u8 between = 0;
    if (x > low && x < high) between = 1;
    return between;
}
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct Motion {
    char p0[8];
    float duration;
    char pc[4];
    float length;
    float x, y, z;    /* how far it carries the fighter */
    float PerSecond() const { return 1.0f / duration; }
};
struct Skeleton { char p0[0xc]; Motion *motion[0x40]; };
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
/* functions of this file on the shared Character */
struct Fighter : Character {
    void Play(int motion_, float speed_) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = motion_;
        anim.time = 0.0f;
        anim.speed = speed_;
        anim.frame = anim.time / 0.05f;
        anim.flags.b0 = 1;
        anim.loop_start = anim.time;
        anim.loop_end_frame = anim.frame + 2;
        anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        MatrixBlock_StartClip(&anim, &anim);
    }
    float Heading() const { return yaw; }
    void SetHeading(float a) {
        if (yaw != a) yaw_changed = 1;
        yaw = a;
    }
    u8 IsHeld() const {
        u8 held = 0;
        if (flags235.b2 || flags235.b3) held = 1;
        return held;
    }
};
/* something that has a place */
struct Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual V4 *Place();
};
/* walks a fighter to a place and turns it towards something there */
struct Approach {
    ActivityData base;
    Thing *lookAt;
    char p14[0x28 - 0x14];
    V4 goal;
    int motionAtGoal;
    Bits8 x3c;
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Approach *, V4 *);
static const float CloseEnough = 0.1f;
static const int StandStill = 0x1a, WalkLeft = 0x1c, WalkAhead = 0x1d, WalkRight = 0x1e, WalkBack = 0x1f;
/* does the walk that is playing still fit the direction? */
static inline u8 StillFits(int motion, float turn) {
    u8 fits;
    switch (motion) {
    case WalkLeft:
        fits = IsBetween(turn, -2.7488937f, -0.39269912f);
        break;
    case WalkAhead:
        fits = IsBetween(turn, -1.1780972f, 1.1780972f);
        break;
    case WalkRight:
        fits = IsBetween(turn, 0.39269912f, 2.7488937f);
        break;
    case WalkBack:
        fits = 0;
        if (turn > 1.9634955f || turn < -1.9634955f) fits = 1;
        break;
    default:
        fits = 0;
        break;
    }
    return fits;
}
static inline int ChooseWalk(float turn) {
    int motion;
    if (fabsf_ptr(&turn) < 0.7853982f) {
        motion = WalkAhead;
    } else if (fabsf_ptr(&turn) < 2.3561945f) {
        if (turn > 0.0f) motion = WalkRight;
        else motion = WalkLeft;
    } else {
        motion = WalkBack;
    }
    return motion;
}
/* one step of the approach; true once the fighter stands at the goal and looks the right way */
extern "C" u8 Act3b_LadderClimb_Approach(Approach *a) {
    float turn;
    float dx, dz, square;
    if (a->x3c.b0) return 1;
    {
        V4 *to = a->lookAt->Place();
        float angle = (float)atan2(to->x - a->goal.x, to->z - a->goal.z);
        Character *f = a->base.owner;
        dz = a->goal.z - f->pos.z;
        dx = a->goal.x - f->pos.x;
        square = SquareLength(dx, dz);
        float heading = ((const Fighter *)f)->Heading();
        turn = Wrap(angle - heading, 6.2831855f);
        float most = sda_m751c;
        if (turn > most) heading += most;
        else if (turn < -most) heading -= most;
        else heading += turn;
        ((Fighter *)a->base.owner)->SetHeading(Wrap(heading, 6.2831855f));
    }
    if (square < CloseEnough * CloseEnough || ((const Fighter *)a->base.owner)->IsHeld()) {
        SetMoveGoal__8ActivityFRC4Vec4(a, &a->goal);
        if (a->base.owner->anim.clip_id != StandStill) ((Fighter *)a->base.owner)->Play(StandStill, 1.0f);
        {
            Character *f = a->base.owner;
            f->flags233.b6 = 1;
            f->flags233.b7 = 0;
        }
        if (fabsf_ptr(&turn) < 0.017453292f) {
            a->x3c.b0 = 1;
            ((Fighter *)a->base.owner)->Play(a->motionAtGoal, 1.0f);
            a->base.owner->flags236.b6 = 1;
            {
                Character *f = a->base.owner;
                f->flags234.b0 = 1;
                f->hang_time = 0;
            }
            a->base.flags.byte.hi.b4 = 0;
        }
        return a->x3c.b0 != 0;
    }
    float way = AngleOf(dx, dz);
    float off = Wrap(way - a->base.owner->yaw, 6.2831855f);
    int motion = a->base.owner->anim.clip_id;
    if (!StillFits(motion, off)) motion = ChooseWalk(off);
    float speed = a->base.owner->health.stats->z_target_speed;
    float rate;
    if (speed > 0.0f) {
        float heading, perSecond, c2, x, z, y, s2;
        Motion *m = a->base.owner->anim.skeleton->motion[motion];
        rate = speed / (m->length / m->duration);
        if (rate > 1.2f) rate = 1.2f;
        float c1 = Cos(way);
        float s1 = Sin(way);
        x = m->x;
        heading = a->base.owner->yaw;
        y = m->y;
        z = m->z;
        c2 = (float)cos(heading);
        s2 = (float)sin(heading);
        perSecond = m->PerSecond();
        a->base.owner->flags233.b7 = 1;
        a->base.owner->phys_enabled = 0;
        {
            Character *f = a->base.owner;
            V4 carried;
            V4 wanted;
            V4 ahead;
            V4 push;    /* w is never set; the DOL stores it all the same (0x80238934) */
            carried.x = x * c2 + z * s2;
            carried.z = x * -s2 + z * c2;
            carried.x *= rate;
            y *= rate;
            carried.z *= rate;
            carried.x *= perSecond;
            y *= perSecond;
            carried.z *= perSecond;
            carried.y = y;
            ahead.Set(0.0f, 0.0f, speed);
            wanted.x = ahead.x * c1 + ahead.z * s1;
            wanted.y = ahead.y;
            wanted.z = ahead.x * -s1 + ahead.z * c1;
            push.Set(wanted.x - carried.x, wanted.y - carried.y, wanted.z - carried.z);
            f->vel = push;
        }
    } else {
        rate = 1.0f;
    }
    if (motion != a->base.owner->anim.clip_id) ((Fighter *)a->base.owner)->Play(motion, rate);
    return a->x3c.b0 != 0;
}
