/* 801eb470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* One step of a flight of Ladon: where he is on his curve (set up by 801ea860), which way he looks, how far he leans into the turn, and a slow bobbing.
   He turns to his goal by small steps only. f28: b0 he looks at the target all the way, b1 he looks at it once he has arrived, b2 he falls
   (801eafac) and is not moved here. */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90. yaw_changed is set with every new yaw (8001001c). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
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
static inline int RoundToInt(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)RoundToInt(v / p); }
static inline f32 sq(f32 a) { return a * a; }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *GetPosition();
};
/* functions of this file on the shared Character */
struct YawCharacter : Character {
    void setyaw(f32 y) {
        if (yaw != y) yaw_changed = 1;
        yaw = y;
    }
};
struct LadonFlight {
    ActivityData base; Target *target; f32 time; char p18[4]; f32 pitch; f32 roll; f32 yaw; Bits8 f28;
};
struct FlightCurve { char p[0x28]; f32 end_time; };    /* the curve of HermiteSegment_Evaluate 8018af80 */
extern "C" {
extern f32 D_80360434[];
FlightCurve D_803cc81c;
extern M44 D_8034c0fc;
extern signed char sda_m7939;
extern f32 sda_m6794;      /* time of the bobbing */
double atan2(double, double);
double asin(double);
double cos(double);
double sin(double);
/* the curve, its first derivative (the velocity) and its second (the acceleration) */
void HermiteSegment_Evaluate(FlightCurve *, V4 *, f32 *);
void FlightCurve_get_point(FlightCurve *, V4 *, f32 *);
void FlightCurve_get_direction(FlightCurve *, V4 *, f32 *);
void SetMoveGoal__8ActivityFRC4Vec4(LadonFlight *, V4 *);
void Actab_Ladon171_update_anim(LadonFlight *, bool);
}
static inline f32 Length(f32 x, f32 y, f32 z) { f32 r = sq(x) + sq(y) + sq(z); return My_sqrtf(r); }
static inline f32 Atan2(f32 a, f32 b) { return atan2(a, b); }
static inline void RotateRows(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c - s * b[k];
        b[k] = x * s + c * b[k];
    }
}
static inline void RotateRowsBack(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c + s * b[k];
        b[k] = c * b[k] - x * s;
    }
}
/* turns v back by yaw about the y axis; rotY() of exact 801f3f10 with the angle negated (fneg at 0x801eba9c) */
static inline void unrotY(V4 *v, f32 yaw) {
    f32 c, s, ang, x;
    x = v->x;
    ang = -yaw;
    c = cos(ang);
    s = sin(ang);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
#define TWO_PI 6.2831855f       /* a full turn */
extern "C" void Update__14Actab_Ladon171Fv(LadonFlight *flight) {
    V4 place(0.0f, 0.0f, 0.0f);
    V4 velocity(0.0f, 0.0f, 0.0f), acceleration(0.0f, 0.0f, 0.0f);
    bool arrived;
    f32 pitch, yaw, roll, yawStep;
    M44 matrix;
    f32 *row1, *row2;
    if (flight->f28.b2) {
        return;
    }
    flight->time = flight->time + D_80360434[1];
    arrived = flight->time >= D_803cc81c.end_time;
    HermiteSegment_Evaluate(&D_803cc81c, &place, &flight->time);
    FlightCurve_get_point(&D_803cc81c, &velocity, &flight->time);
    /* where to look: at the target, or the way he flies */
    pitch = 0.0f;
    yaw = flight->base.owner->yaw;
    if (flight->target != 0 && (flight->f28.b0 || (arrived && flight->f28.b1))) {
        V4 *targetPlace;
        f32 dy, dz, dx;
        targetPlace = flight->target->GetPosition();
        dz = targetPlace->z - place.z;
        dy = targetPlace->y - place.y;
        dx = targetPlace->x - place.x;
        yaw = Atan2(dx, dz);
        pitch = -(f32)asin(dy / My_sqrtf(dx * dx + dy * dy + dz * dz));
    } else {
        if (velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z > 0.0f) {
            f32 x = velocity.x, z = velocity.z, y = velocity.y;
            yaw = Atan2(x, z);
            pitch = -(f32)asin(y / My_sqrtf(x * x + y * y + z * z));
        }
    }
    {
        static f32 mostYaw = 0.03f;
        yawStep = wrap(yaw - flight->yaw, TWO_PI);
        if (yawStep < 0.0f && yawStep < -mostYaw) {
            yawStep = -mostYaw;
        }
        if (yawStep > 0.0f && yawStep > mostYaw) {
            yawStep = mostYaw;
        }
        flight->yaw = wrap(flight->yaw + yawStep, TWO_PI);
    }
    {
        static f32 mostPitch = 0.01f;
        f32 pitchStep;
        pitchStep = wrap(pitch - flight->pitch, TWO_PI);
        if (pitchStep < 0.0f && pitchStep < -mostPitch) {
            pitchStep = -mostPitch;
        }
        if (pitchStep > 0.0f && pitchStep > mostPitch) {
            pitchStep = mostPitch;
        }
        flight->pitch = wrap(flight->pitch + pitchStep, TWO_PI);
    }
    if (!arrived) {
        FlightCurve_get_direction(&D_803cc81c, &acceleration, &flight->time);
    }
    {
        static f32 weight = 30.0f;
        acceleration.y += weight;
        unrotY(&acceleration, flight->yaw);
    }
    /* he leans so that weight and turn together point through his belly */
    roll = (f32)asin(-acceleration.x / Length(acceleration.x, acceleration.y, acceleration.z));
    {
        f32 rollStep;
        static f32 mostRoll = 0.01f;
        rollStep = wrap(roll - flight->roll, TWO_PI);
        if (rollStep < 0.0f && rollStep < -mostRoll) {
            rollStep = -mostRoll;
        }
        if (rollStep > 0.0f && rollStep > mostRoll) {
            rollStep = mostRoll;
        }
        flight->roll = wrap(flight->roll + rollStep, TWO_PI);
    }
    /* roll, then pitch, then yaw */
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    matrix = D_8034c0fc;
    {
        f32 sine, cosine;
        f32 angle;
        angle = flight->roll;
        cosine = cos(angle);
        sine = sin(angle);
        row1 = matrix.m[1];
        RotateRows(matrix.m[0], row1, cosine, sine);
    }
    {
        f32 cosine, sine, angle;
        angle = flight->pitch;
        cosine = cos(angle);
        sine = sin(angle);
        row2 = matrix.m[2];
        RotateRows(row1, row2, cosine, sine);
    }
    {
        f32 cosine, angle, sine;
        angle = flight->yaw;
        cosine = cos(angle);
        sine = sin(angle);
        RotateRowsBack(matrix.m[0], row2, cosine, sine);
    }
    /* up and down by 3 units, once in three seconds */
    sda_m6794 = sda_m6794 + D_80360434[1];
    place.y += (f32)sin(wrap(2.0943952f * sda_m6794, TWO_PI)) * 3.0f;
    SetMoveGoal__8ActivityFRC4Vec4(flight, &place);
    flight->base.owner->xform = matrix;
    flight->base.owner->vel = velocity;
    ((YawCharacter *)flight->base.owner)->setyaw(flight->yaw);
    Actab_Ladon171_update_anim(flight, arrived);
    /* over when he has arrived and, if he has to look at the target then, has turned to it */
    if (arrived && flight->f28.b1) {
        if (0.0f == yawStep) {
            flight->base.flags.byte.hi.b2 = 1;
        }
    } else if (arrived) {
        flight->base.flags.byte.hi.b2 = 1;
    }
}
