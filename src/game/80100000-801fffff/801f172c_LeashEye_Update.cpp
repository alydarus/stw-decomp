/* 801f172c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/eye_control.h"

static inline void set2__(float *v, float a, float b) { v[0] = a; v[1] = b; }
static inline void set3__(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
static inline void set4__(float *v, float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" const f32 sda2_m47d8;
extern "C" { extern const f32 sda2_m47a0 = 1.0f; }
extern "C" { extern const f32 sda2_m47cc = 0.01f; }
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > sda2_m47d8) {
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
struct Vec4 { f32 x, y, z, w; };
struct FocusPoint { f32 x, y, z, w, a; };
struct S;
struct O;
struct O { virtual void o0(); virtual void o1(); virtual void o2(); virtual u8 f14(); };
struct G { char p[0x60]; O *wall_probe; char p64[0xa8 - 0x64]; u8 ba8; };
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual u8 f34();
    char p4[4];
    u8 b8, b9, ba, bb;
    char pc[4];
    Vec4 pos;
    G *camera;
    char p24[2];
    bool disturbed; u8 hold_offset;
    Vec4 dir;
    f32 arm_dist, arm_height;
    char p40[0xec - 0x40];
    char probe[0x170 - 0xec];
    FocusPoint last;
    u8 b184;
};
static inline u8 near3(const FocusPoint *a, const FocusPoint *b, f32 k) {
    if (b->x < a->x - k || b->x > a->x + k) return 0;
    if (b->y < a->y - k || b->y > a->y + k) return 0;
    if (b->z < a->z - k || b->z > a->z + k) return 0;
    return 1;
}
struct D { char p[0x69]; u8 b69; };
extern "C" D D_803a64dc;
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" void LeashEye_follow_player_input(S *, FocusPoint *, Vec4 *);
extern "C" void LeashEye_update_turn(S *, FocusPoint *, Vec4 *);
extern "C" void LeashEye_follow_input_and_turn(S *, FocusPoint *, Vec4 *);
extern "C" void LeashEye_hold_offset(S *, FocusPoint *, Vec4 *);
extern "C" void Probe_Update(char *, FocusPoint *, Vec4 *);
extern "C" void LeashEye_update_debug_edit(S *);
class LeashEye : public EyeControl {    /* its class table, 80331db0, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 801f172c */
    virtual void Smooth(Vec4 *eye);                                                               /* 801f1e7c */
    virtual void PushOut(Vec4 *eye);                                                              /* 801f1ee0 */
    virtual Vec4 *GetArmDirection();                                                              /* 801f2d58 */
    virtual float GetArmDistance();                                                               /* 801f2d60 */
    virtual float GetArmHeight();                                                                 /* 801f2d68 */
    virtual float GetArmLength();                                                                 /* 801f2d70 */
    virtual Vec4 *GetPosArmDirection();                                                           /* 801f2e68 */
    virtual float GetPosArmDistance();                                                            /* 801f2e70 */
    virtual float GetPosArmHeight();                                                              /* 801f2e78 */
    virtual int IsMoving();                                                                       /* 801f2e80 */
    virtual int IsTurning();                                                                      /* 801f2d38 */
    virtual int IsTurnKind0_a();                                                                  /* 801f2d48 */
    virtual int IsTurnKind0_b();                                                                  /* 801f2ec0 */
    virtual int IsTurnDirPositive();                                                              /* 801f2ed0 */
    virtual Vec4 *GetTurnTargetDirection();                                                       /* 801f2ee4 */
    virtual float GetTurnAngle();                                                                 /* 801f2eec */
    virtual int IsTurnSlowed();                                                                   /* 801f2ef4 */
    virtual int IsTurnKind0Or1();                                                                 /* 801f2efc */
    virtual int IsArmNearPosArm(float range);                                                     /* 801f2f1c */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* 801f12e0 */
    virtual void SetPosArmToMax();                                                                /* 801f2f9c */
    virtual void SetPosArmToMin();                                                                /* 801f2fb0 */
    virtual void SetRampPosition(float step);                                                     /* 801f1e04 */
    virtual void StopTurn();                                                                      /* 801f2fc4 */
    virtual void StartTurn(const Vec4 &to, const Vec4 &centre, int dir, unsigned char quick);     /* 801f2ff0 */
    virtual void StartTurnFrom(const Vec4 &from, const Vec4 &to, const Vec4 &centre, int dir, unsigned char quick);/* 801f3034 */
    virtual void StartSpring_b(const Vec4 &pos);                                                  /* 801f3058 */
    virtual void SetPosArmDirection(const Vec4 &direction);                                       /* 80169848 */
    virtual void SetArmDirection(const Vec4 &direction);                                          /* 80169824 */
    virtual void CalcPointAlong(const Vec4 &direction, const Vec4 &origin, Vec4 *out);            /* 801f30b4 */
    virtual void CalcArmPoint(const Vec4 &origin, Vec4 *out);                                     /* 801f311c */
    virtual void StartSpring(const Vec4 &pos);                                                    /* 801f3184 */
    virtual void SlowDownTurn(float rate);                                                        /* 801f31e0 */
    virtual int TurnToHeading(float heading, const FocusPoint &focus);                            /* 801f3204 */
    virtual int RequestTurnBehind(unsigned char request);                                         /* 801f3228 */
};
void LeashEye::Update(const FocusPoint &in, Vec4 *out) {
    u8 same;
    Vec4 d;   /* ORIGINAL READS UNSET VALUE: d.w is never set; the DOL stores the never-written f7 to s->dir.w (fix for PC port) */
    same = near3(&((S *)this)->last, &in, sda2_m47cc);
    ((S *)this)->last.x = in.x;
    ((S *)this)->last.y = in.y;
    ((S *)this)->last.z = in.z;
    ((S *)this)->last.w = in.w;
    ((S *)this)->last.a = in.a;
    out->x = ((S *)this)->pos.x;
    out->y = ((S *)this)->pos.y;
    out->z = ((S *)this)->pos.z;
    out->w = ((S *)this)->pos.w;
    ((S *)this)->disturbed = same == 0;
    {
        /* [CP1a] the difference re-reads in->x/y/z through a NON-const pointer (the copies above read through the const one and
           stay available); results as locals, z computed before y (FPR colours) */
        f32 rx, ry, rz;
        rx = ((S *)this)->pos.x - ((FocusPoint *)&in)->x;
        rz = ((S *)this)->pos.z - ((FocusPoint *)&in)->z;
        ry = ((S *)this)->pos.y - ((FocusPoint *)&in)->y;
        d.x = rx; d.y = ry; d.z = rz;
    }
    ((S *)this)->dir.x = d.x;
    ((S *)this)->dir.y = d.y;
    ((S *)this)->dir.z = d.z;
    ((S *)this)->dir.w = d.w;
    ((S *)this)->dir.y = sda2_m47d8;
    ((S *)this)->arm_dist = My_sqrtf(((S *)this)->dir.x * ((S *)this)->dir.x + ((S *)this)->dir.z * ((S *)this)->dir.z);
    if (sda2_m47d8 == ((S *)this)->arm_dist) {
        ((S *)this)->dir.x = (f32)sin(in.a);
        ((S *)this)->dir.z = (f32)cos(in.a);
        ((S *)this)->arm_dist = sda2_m47a0;
        ((S *)this)->arm_height = ((S *)this)->pos.y - in.y;
    } else {
        f32 inv = sda2_m47a0 / ((S *)this)->arm_dist;
        ((S *)this)->dir.x = ((S *)this)->dir.x * inv;
        ((S *)this)->dir.z = ((S *)this)->dir.z * inv;
        ((S *)this)->arm_height = ((S *)this)->pos.y - in.y;
    }
    ((S *)this)->b8 = ((S *)this)->b9 = ((S *)this)->ba = ((S *)this)->bb = 0;
    if (!((S *)this)->f34() && !((S *)this)->camera->ba8) LeashEye_follow_player_input((S *)this, (FocusPoint *)&in, out);
    if (((S *)this)->camera->ba8) LeashEye_update_turn((S *)this, (FocusPoint *)&in, out);
    if (((S *)this)->f34()) LeashEye_follow_input_and_turn((S *)this, (FocusPoint *)&in, out);
    Probe_Update(((S *)this)->probe, (FocusPoint *)&in, out);
    if (!((S *)this)->disturbed && ((S *)this)->camera->wall_probe->f14()) ((S *)this)->hold_offset = 0;
    else if (((S *)this)->disturbed) ((S *)this)->hold_offset = 1;
    LeashEye_hold_offset((S *)this, (FocusPoint *)&in, out);
    if (D_803a64dc.b69 || ((S *)this)->b184) LeashEye_update_debug_edit((S *)this);
}
