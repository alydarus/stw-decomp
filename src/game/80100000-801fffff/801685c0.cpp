/* 801685c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801685c0_cpp */
//CPP
#include "match/ctx.h"


/* Static initialiser of the unit that owns the cameras at 803c2410 .. 803c2b28: two halfwords in small data, then the
 * objects in order. Each object's class comes from the vtables its constructor stores (base first, then its own), the
 * virtual lists from those tables (80325334: 11 entries, the second pure; 80325220: 44; 8032530c: 8).
 * Camera layout: pos, dist, minDist .. yaw as in 80169f04, which is OrbitCamera::v0.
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

class Camera;

/* follows a camera */
struct Track {
    f32 x0, x4, x8, xc, x10, x14;
    f32 x18, x1c;
    V4 x20;
    Camera *camera;
    Track();
    void Follow(Camera *c)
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

class Camera {   /* vtable 80325334 */
public:
    virtual void v0();
    virtual void v1() = 0;
    virtual void v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9(), v10();
    V4 pos;
    f32 x14, dist;
    int x1c, x20;
    V4 x24;
    int x34, x38;
    Camera()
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

class C80325220 {   /* base of the second family, also of 801f11b0 */
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9(), v10(), v11(), v12(), v13(), v14();
    virtual void v15(), v16(), v17(), v18(), v19(), v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28();
    virtual void v29(), v30(), v31(), v32(), v33(), v34(), v35(), v36(), v37(), v38(), v39(), v40(), v41(), v42();
    virtual void v43();
    int x4;
    u8 x8, x9, xa, xb, xc, xd, xe, xf;
    f32 x10, x14, x18;
    C80325220()
    {
        x10 = x14 = x18 = 0.0f;
        x8 = x9 = xa = xb = xc = xd = xe = xf = 0;
    }
};

class C8032530c {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7();
    char p4[0x1c];
};

class FollowCamera : public Camera {   /* 80323820 */
public:
    virtual void v0(), v1(), v4(), v5(), v6(), v7(), v8(), v9();
    char p3c[0x20];
    Track track;
    Timer x90;
    char pb0[0x18];
    FollowCamera() { track.Follow(this); }
};

/* derived from C80325220; its constructor 801f11b0 is in another unit */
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

class C80325118 : public C8032530c {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7();
    State state;
    f32 x68;
    u8 x6c, x6d, x6e, x6f;
    f32 x70, x74, x78;
    char p7c[0x34];
    f32 xb0;
    short xb4;
    C80325118()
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

class Camera803252d8 : public Camera {
public:
    virtual void v0(), v1();
};

class C80325168 : public C80325220 {
public:
    char p1c[8];
};

class OrbitCamera : public Camera {   /* 80325510 */
public:
    virtual void v0(), v1(), v2();
    V4 target;
    f32 minDist, maxDist, maxPitch, minPitch, pitch, yaw;
    OrbitCamera()
    {
        maxPitch = 0.6f;
        minPitch = -0.6f;
    }
};

class C80325368 : public C80325220 {
public:
    virtual void v0(), v22();
    char p1c[0x18];
};

class Camera8032e600 : public Camera {
public:
    virtual void v0(), v1();
    int x3c;
};

class C8032e638 : public C80325220 {
public:
    virtual void v0(), v22();
    char p1c[0x1c];
};

class Camera803256f0 : public Camera {
public:
    virtual void v0(), v1();
    Timer x3c;
    int x5c;
    Track track;
    Camera803256f0() { track.Follow(this); }
};

class C80325638 : public C80325220 {
public:
    virtual void v0(), v1(), v22(), v31(), v40();
    char p1c[0x28];
    int x44;
    char p48[0x28];
    Timer x70;
    int x90;
    C80325638() : x44(0) {}
};

class Camera80325600 : public Camera {
public:
    virtual void v0(), v1();
    char p3c[0x10];
};

class C80325548 : public C80325220 {
public:
    virtual void v0();
    char p1c[8];
};

class Camera80325420 : public Camera {
public:
    virtual void v0(), v1(), v10();
    int x3c;
};

class C80325458 : public C80325220 {
public:
    virtual void v0();
    char p1c[0xc];
};

class C80325140 : public C8032530c {
public:
    void *camera_data;    /* 0x20 written by 8017122c */
};

H16 sda_m6c10(0x7fff);
H16 sda_m6c0c(0x4000);
FollowCamera D_803c2410;
LeashEye D_803c24d8;
C80325118 D_803c2660;
Camera803252d8 D_803c2718;
C80325168 D_803c2754;
C8032530c D_803c2778;
OrbitCamera D_803c2798;
C80325368 D_803c27fc;
C8032530c D_803c2830;
Camera8032e600 D_803c2850;
C8032e638 D_803c2890;
C8032530c D_803c28c8;
Camera803256f0 D_803c28e8;
C80325638 D_803c297c;
C8032530c D_803c2a10;
Camera80325600 D_803c2a30;
C80325548 D_803c2a7c;
C8032530c D_803c2aa0;
Camera80325420 D_803c2ac0;
C80325458 D_803c2b00;
C80325140 D_803c2b28;
