/* 801685c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801685c0_cpp */
//CPP
#include "match/ctx.h"
#include "include/shared/eye_control.h"


/* Static initialiser of the unit that owns the cameras at 803c2410 .. 803c2b28: two halfwords in small data, then the
 * objects in order. Each object's class comes from the vtables its constructor stores (base first, then its own), the
 * virtual lists from those tables (80325334: 11 entries, the second pure; 80325220: 44; 8032530c: 8).
 * Camera layout: pos, dist, minDist .. yaw as in 80169f04, which is OrbitFocus::v0.
 * CameraDeadZone_Reset takes a third parameter, a float: it stores f1 at 8014852c.
 * ORIGINAL READS UNSET VALUE: the w of its vector argument (read at 80148530) is never set at 8016866c-80168674 and
 * 80168978-80168980.
 * Other names are guesses or the address of the vtable.
 */
struct H16 {
    short v;
    H16(short x) : v(x) {}
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}   /* w stays unset */
};


/* follows a camera */
class CameraFocus;
struct Entity;
struct V3;
struct Track {
    f32 x0, x4, x8, xc, x10, x14;
    f32 x18, x1c;
    V4 x20;
    CameraFocus *camera;
    Track();
    void Follow(CameraFocus *c)
    {
        camera = c;
        x0 = 0.75f;
        x4 = 1.5f;
        xc = 2.0f;
        x10 = 1.5f;
        x1c = 0.3f;
    }
};
extern "C" void CameraDeadZone_Reset(Track *t, const V4 &v, f32 x18);
inline Track::Track() : x0(0.0f), x4(0.0f), x8(-1.0f), xc(0.0f), x10(0.0f), x14(-1.0f), camera(0)
{
    CameraDeadZone_Reset(this, V4(0.0f, 0.0f, 0.0f), 0.0f);
}

/* part of three of the objects: +0x90, +0x3c and +0x70 */
struct Timer {
    u8 x0, x1;
    char p2[0x1a];
    f32 x1c;
    Timer()
    {
        x1c = 0.01f;
        x0 = 0;
        x1 = 0;
    }
};

class CameraFocus {   /* vtable 80325334; its functions as in camera_focus.h */
public:
#include "include/shared/camera_focus_slots.h"
    V4 pos;
    f32 x14, dist;
    int x1c, x20;
    V4 x24;
    int x34, x38;
    CameraFocus()
    {
        x1c = 0;
        x20 = 0;
        x34 = 0;
        pos.z = 0.0f;
        pos.y = 0.0f;
        pos.x = 0.0f;
        x24.x = 0.0f;
        x24.y = 2.25f;
        x24.z = 0.0f;
        x14 = 0.0f;
        dist = 45.0f;
    }
};

class CameraFollow : public CameraFocus {   /* 80323820 */
public:
    virtual void Update();                                                                        /* 80148a10 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 801488dc */
    virtual Vec4 *GetRawTargetPoint();                                                            /* 80148fa4 */
    virtual Vec4 *GetLastTargetPoint();                                                           /* 80148fac */
    virtual Vec4 *GetPredictedTargetPoint();                                                      /* 80148fb4 */
    virtual float GetPredictionTime();                                                            /* 80148fbc */
    virtual int IsTargetStill(float range);                                                       /* 80148fcc */
    virtual int IsSpringMoving();                                                                 /* 80148fc4 */
    char p3c[0x20];
    Track track;
    Timer x90;
    char pb0[0x18];
    CameraFollow() { track.Follow(this); }
};

/* derived from EyeControl; its constructor 801f11b0 is in another unit */
class LeashEye {
public:
    char p0[0x188];
    LeashEye();
};

struct State {
    int x0, x4, x8, xc, x10;
    char p14[0x30];
    int x44;
    void Reset()
    {
        x0 = 1;
        x4 = 1;
        x8 = 0;
        xc = 0;
        x10 = 0;
        x44 = 0;
    }
    State() { Reset(); }
};

class FollowProbe : public CameraProbe {
public:
    virtual void Update(Vec4 *); virtual void Reset(); virtual void RequestTrace(int); virtual int WasBlocked(); virtual int IsStuck();
    virtual int HasClearView(); virtual int IsWayClear(const Vec4 &, const FocusPoint &, float);
    virtual int TraceToPoint(const Vec4 &, const FocusPoint &, Vec4 *, Vec4 *);
    State state;
    f32 x68;
    u8 x6c, x6d, x6e, x6f;
    f32 x70, x74, x78;
    char p7c[0x34];
    f32 xb0;
    short xb4;
    FollowProbe()
    {
        state.Reset();
        x68 = 0.0f;
        x6c = 0;
        x6d = 0;
        x6e = 1;
        x6f = 0;
        xb0 = 0.0f;
        x70 = 0.0f;
        x74 = 0.0f;
        x78 = 0.0f;
        xb4 = -1;
    }
};

class FixedFocus : public CameraFocus {
public:
    virtual void Update();                                                                        /* 80168c28 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80168c58 */
};

class C80325168 : public EyeControl {
public:
    char p1c[8];
};

class OrbitFocus : public CameraFocus {   /* 80325510 */
public:
    virtual void Update();                                                                        /* 80169f04 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016a390 */
    virtual void StartOrbit(float fov, float min_distance, float max_distance, V4 *eye, V3 *direction);/* 80169cb4 */
    V4 target;
    f32 minDist, maxDist, maxPitch, minPitch, pitch, yaw;
    OrbitFocus()
    {
        maxPitch = 0.6f;
        minPitch = -0.6f;
    }
};

class OrbitEye : public EyeControl {
public:
    virtual void Update(const FocusPoint &, Vec4 *); virtual void SetEye(const Vec4 &, const FocusPoint &, float);
    char p1c[0x18];
};

class BallistaFocus : public CameraFocus {
public:
    virtual void Update();                                                                        /* 80191d88 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80191df4 */
    int x3c;
};

class BallistaEye : public EyeControl {
public:
    virtual void Update(const FocusPoint &, Vec4 *); virtual void SetEye(const Vec4 &, const FocusPoint &, float);
    char p1c[0x1c];
};

class RailFocus : public CameraFocus {
public:
    virtual void Update();                                                                        /* 8016b9e8 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016bae8 */
    Timer x3c;
    int x5c;
    Track track;
    RailFocus() { track.Follow(this); }
};

class RailEye : public EyeControl {
public:
    virtual void Update(const FocusPoint &, Vec4 *); virtual void Smooth(Vec4 *); virtual void SetEye(const Vec4 &, const FocusPoint &, float);
    virtual void SetShot(const CameraShot *); virtual void StartSpring(const Vec4 &);
    char p1c[0x28];
    int x44;
    char p48[0x28];
    Timer x70;
    int x90;
    RailEye() : x44(0) {}
};

class FreeFocus : public CameraFocus {
public:
    virtual void Update();                                                                        /* 8016a910 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016ac94 */
    char p3c[0x10];
};

class FreeEye : public EyeControl {
public:
    virtual void Update(const FocusPoint &, Vec4 *);
    char p1c[8];
};

class AnimatedFocus : public CameraFocus {
public:
    virtual void Update();                                                                        /* 8016998c */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80169a18 */
    virtual float GetFov();                                                                       /* 801699e0 */
    int x3c;
};

class AnimatedEye : public EyeControl {
public:
    virtual void Update(const FocusPoint &, Vec4 *);
    char p1c[0xc];
};

class C80325140 : public CameraProbe {
public:
    void *camera_data;    /* 0x20 written by 8017122c */
};

H16 sda_m6c10(0x7fff);
H16 sda_m6c0c(0x4000);
CameraFollow D_803c2410;
LeashEye D_803c24d8;
FollowProbe D_803c2660;
FixedFocus D_803c2718;
C80325168 D_803c2754;
CameraProbe D_803c2778;
OrbitFocus D_803c2798;
OrbitEye D_803c27fc;
CameraProbe D_803c2830;
BallistaFocus D_803c2850;
BallistaEye D_803c2890;
CameraProbe D_803c28c8;
RailFocus D_803c28e8;
RailEye D_803c297c;
CameraProbe D_803c2a10;
FreeFocus D_803c2a30;
FreeEye D_803c2a7c;
CameraProbe D_803c2aa0;
AnimatedFocus D_803c2ac0;
AnimatedEye D_803c2b00;
C80325140 D_803c2b28;
