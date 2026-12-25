/* The base classes of the camera's eye and probe (class tables 0x80325220 and 0x8032530c), as every derived table overrides them.
   Arguments come from the overriding functions (LeashEye 801f12e0..801f3228, OrbitEye 80169898, RailEye 8016b15c..8016b978,
   BallistaEye 80191df8, FollowProbe 801669c0..801670f8) and from the calls in 80146bd4, 80164c38, 801654a8 and 801f353c.
   Input vectors are written as references, results as pointers, like Spring::Step; the code cannot tell the two apart.
   "()" with an address-like name (vm22 ...): every table has the empty base function there and nobody calls it, so arguments that
   the original may have had cannot be seen. */
#ifndef SHARED_EYE_CONTROL_H
#define SHARED_EYE_CONTROL_H

struct Vec4;
struct FocusPoint;    /* CameraFocus +0x04: the point that is looked at and its heading */
struct CameraShot;    /* the shot of an Ent_CAMERA (8016b3f0) */

class EyeControl {
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* +08 */
    virtual void Smooth(Vec4 *eye);                                                               /* +0c */
    virtual void PushOut(Vec4 *eye);                                                              /* +10 */
    virtual Vec4 *GetArmDirection();                                                              /* +14 */
    virtual float GetArmDistance();                                                               /* +18 */
    virtual float GetArmHeight();                                                                 /* +1c */
    virtual float GetArmLength();                                                                 /* +20 */
    virtual Vec4 *GetPosArmDirection();                                                           /* +24 */
    virtual float GetPosArmDistance();                                                            /* +28 */
    virtual float GetPosArmHeight();                                                              /* +2c */
    virtual int IsMoving();                                                                       /* +30 */
    virtual int IsTurning();                                                                      /* +34 */
    virtual int IsTurnKind0_a();                                                                  /* +38 */
    virtual int IsTurnKind0_b();                                                                  /* +3c */
    virtual int IsTurnDirPositive();                                                              /* +40 */
    virtual Vec4 *GetTurnTargetDirection();                                                       /* +44 */
    virtual float GetTurnAngle();                                                                 /* +48 */
    virtual int IsTurnSlowed();                                                                   /* +4c */
    virtual int IsTurnKind0Or1();                                                                 /* +50 */
    virtual int IsArmNearPosArm(float range);                                                     /* +54 */
    virtual int vm22();                                                                           /* +58 */
    virtual void vm23();                                                                          /* +5c */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* +60 */
    virtual void SetPosArmToMax();                                                                /* +64 */
    virtual void SetPosArmToMin();                                                                /* +68 */
    virtual void SetRampPosition(float step);                                                     /* +6c */
    virtual void vm28();                                                                          /* +70 */
    virtual void StopTurn();                                                                      /* +74 */
    virtual void StartTurn(const Vec4 &to, const Vec4 &centre, int dir, unsigned char quick);     /* +78 */
    virtual void StartTurnFrom(const Vec4 &from, const Vec4 &to, const Vec4 &centre, int dir, unsigned char quick);    /* +7c */
    virtual void StartSpring_b(const Vec4 &pos);                                                  /* +80 */
    virtual void SetShot(const CameraShot *shot);                                                 /* +84 */
    virtual void SetPosArmDirection(const Vec4 &direction);                                       /* +88 */
    virtual void vm35();                                                                          /* +8c */
    virtual void SetArmDirection(const Vec4 &direction);                                          /* +90 */
    virtual void vm37();                                                                          /* +94 */
    virtual void CalcPointAlong(const Vec4 &direction, const Vec4 &origin, Vec4 *out);            /* +98 */
    virtual void CalcArmPoint(const Vec4 &origin, Vec4 *out);                                     /* +9c */
    virtual void vm40();                                                                          /* +a0 */
    virtual void vm41();                                                                          /* +a4 */
    virtual void StartSpring(const Vec4 &pos);                                                    /* +a8 */
    virtual void SlowDownTurn(float rate);                                                        /* +ac */
    virtual int TurnToHeading(float heading, const FocusPoint &focus);                            /* +b0 */
    virtual int RequestTurnBehind(unsigned char request);                                         /* +b4 */
    int x4;
    unsigned char x8, x9, xa, xb, xc, xd, xe, xf;
    float x10, x14, x18;
    EyeControl()
    {
        x10 = x14 = x18 = 0.0f;
        x8 = x9 = xa = xb = xc = xd = xe = xf = 0;
    }
};

class CameraProbe {
public:
    virtual void Update(Vec4 *eye);                                                               /* +08 */
    virtual void Reset();                                                                         /* +0c */
    virtual void RequestTrace(int on);                                                            /* +10 */
    virtual int WasBlocked();                                                                     /* +14 */
    virtual int IsStuck();                                                                        /* +18 */
    virtual int HasClearView();                                                                   /* +1c */
    virtual int IsWayClear(const Vec4 &from, const FocusPoint &to, float distance);               /* +20 */
    virtual int TraceToPoint(const Vec4 &from, const FocusPoint &to, Vec4 *hit, Vec4 *normal);    /* +24 */
    char p4[0x1c];
};

#endif
