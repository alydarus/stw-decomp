/* 801f1ee0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func push_out__8LeashEyeFP2V3; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
//CPP
#include "match/ctx.h"

// Keeps point p at least 6.05 away (in x and z) from the point that CameraFocus_GetPosition returns.
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _three = 3.0;
    const double _half = .5;
    if (x > 0.0f) {
        double guess;
        guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        int cls;
        f32 tmp = x;
        unsigned long bits = *(int *)&tmp;
        switch (0x7f800000 & bits) {
        case 0x7f800000:
            if (0x7fffff & bits) cls = 1; else cls = 2;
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenXZ() const { return My_sqrtf(x * x + z * z); }
    V3 operator/(f32 d) const { f32 inv = 1.0f / d; return V3(x * inv, y * inv, z * inv); }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); } };
struct Ch { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual u8 busy(f32); };
struct St { virtual void a0(); virtual void a1(); virtual void a2(); virtual u8 busy(); };
struct A { char p0[0x58]; Ch *focus; char p5c[4]; St *probe; f32 fov, eye_x, eye_y, eye_z, eye_w, target_x, target_y, target_z; };
extern "C" V3 *CameraFocus_GetPosition(Ch *);
static inline void PushOut(V3 *p, const V3 *q, f32 r) {
    V3 dv(p->x - q->x, 0.0f, p->z - q->z);
    f32 d = dv.LenXZ();
    if (d < r) {
        f32 k = r - d;
        V3 n = dv / d;
        n = n * k;
        p->x += n.x;
        p->y += n.y;
        p->z += n.z;
    }
}
#include "include/shared/eye_control.h"
class LeashEye : public EyeControl {    /* class table 80331db0 */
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
    char p1c[4]; A *camera;
};
void LeashEye::PushOut(Vec4 *eye) {
    V3 *p = (V3 *)eye;
    if (camera->probe->busy()) {
        return;
    }
    switch (camera->focus->busy(0.01f)) {
    case 0:
        {
            A *a = camera;
            f32 d0;
            {
                f32 dz = a->eye_z - a->target_z;
                f32 dx = a->eye_x - a->target_x;
                d0 = My_sqrtf(dx * dx + dz * dz);
            }
            if (d0 >= 6.04f) {
                V3 *q = CameraFocus_GetPosition(camera->focus);
                ::PushOut(p, q, 6.05f);
            }
        }
    }
}
