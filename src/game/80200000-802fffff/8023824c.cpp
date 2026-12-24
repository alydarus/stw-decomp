/* 8023824c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023824c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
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
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct Motion {
    char p0[8];
    float duration;
    char pc[4];
    float length;
    float x, y, z;    /* how far it carries the fighter */
    float PerSecond() const { return 1.0f / duration; }
};
struct Skeleton { char p0[0xc]; Motion *motion[0x40]; };
struct Stats { char p0[0xc]; float walkSpeed; };
static inline float FrameTime(int frame) { return 0.05f * (float)frame; }
struct Fighter {
    char p0[0x14];
    float x, y, z;
    char p20[4];
    Vec4 push;
    char p34[0x44 - 0x34];
    u8 x44;
    char p45[0x50 - 0x45];
    float heading;
    char p54[0xe0 - 0x54];
    char joints[0x188 - 0xe0];
    Skeleton *skeleton;
    char p18c[0x194 - 0x18c];
    int frame;
    float time;
    float speed;
    float start;
    float length;
    int end;
    int motion;
    u8 playing : 1;
    char p1b1[0x1c4 - 0x1b1];
    u8 moved;
    char p1c5[0x233 - 0x1c5];
    Bits flags233;
    Bits flags234;
    Bits x235;
    Bits flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x310 - 0x241];
    Stats *stats;
    void Play(int motion_, float speed_) {
        if (playing) ActorAnimView_CaptureBlendPose(joints);
        motion = motion_;
        time = 0.0f;
        speed = speed_;
        frame = time / 0.05f;
        playing = 1;
        start = time;
        end = frame + 2;
        length = FrameTime(end) - start;
        MatrixBlock_StartClip(joints, joints);
    }
    float Heading() const { return heading; }
    void SetHeading(float a) {
        if (heading != a) moved = 1;
        heading = a;
    }
    u8 IsHeld() const {
        u8 held = 0;
        if (x235.b2 || x235.b3) held = 1;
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
    virtual Vec4 *Place();
};
/* walks a fighter to a place and turns it towards something there */
struct Approach {
    Bits x0;
    char p1[3];
    Fighter *fighter;
    char p8[8];
    Thing *lookAt;
    char p14[0x28 - 0x14];
    Vec4 goal;
    int motionAtGoal;
    Bits x3c;
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Approach *, Vec4 *);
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
extern "C" u8 fn_8023824c(Approach *a) {
    float turn;
    float dx, dz, square;
    if (a->x3c.b0) return 1;
    {
        Vec4 *to = a->lookAt->Place();
        float angle = (float)atan2(to->x - a->goal.x, to->z - a->goal.z);
        Fighter *f = a->fighter;
        dz = a->goal.z - f->z;
        dx = a->goal.x - f->x;
        square = SquareLength(dx, dz);
        float heading = f->Heading();
        turn = Wrap(angle - heading, 6.2831855f);
        float most = sda_m751c;
        if (turn > most) heading += most;
        else if (turn < -most) heading -= most;
        else heading += turn;
        a->fighter->SetHeading(Wrap(heading, 6.2831855f));
    }
    if (square < CloseEnough * CloseEnough || a->fighter->IsHeld()) {
        SetMoveGoal__8ActivityFRC4Vec4(a, &a->goal);
        if (a->fighter->motion != StandStill) a->fighter->Play(StandStill, 1.0f);
        {
            Fighter *f = a->fighter;
            f->flags233.b6 = 1;
            f->flags233.b7 = 0;
        }
        if (fabsf_ptr(&turn) < 0.017453292f) {
            a->x3c.b0 = 1;
            a->fighter->Play(a->motionAtGoal, 1.0f);
            a->fighter->flags236.b6 = 1;
            {
                Fighter *f = a->fighter;
                f->flags234.b0 = 1;
                f->hang_time = 0;
            }
            a->x0.b4 = 0;
        }
        return a->x3c.b0 != 0;
    }
    float way = AngleOf(dx, dz);
    float off = Wrap(way - a->fighter->heading, 6.2831855f);
    int motion = a->fighter->motion;
    if (!StillFits(motion, off)) motion = ChooseWalk(off);
    float speed = a->fighter->stats->walkSpeed;
    float rate;
    if (speed > 0.0f) {
        float heading, perSecond, c2, x, z, y, s2;
        Motion *m = a->fighter->skeleton->motion[motion];
        rate = speed / (m->length / m->duration);
        if (rate > 1.2f) rate = 1.2f;
        float c1 = Cos(way);
        float s1 = Sin(way);
        x = m->x;
        heading = a->fighter->heading;
        y = m->y;
        z = m->z;
        c2 = (float)cos(heading);
        s2 = (float)sin(heading);
        perSecond = m->PerSecond();
        a->fighter->flags233.b7 = 1;
        a->fighter->x44 = 0;
        {
            Fighter *f = a->fighter;
            Vec4 carried;
            Vec4 wanted;
            Vec4 ahead;
            Vec4 push;    /* w is never set; the DOL stores it all the same (0x80238934) */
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
            f->push = push;
        }
    } else {
        rate = 1.0f;
    }
    if (motion != a->fighter->motion) a->fighter->Play(motion, rate);
    return a->x3c.b0 != 0;
}
