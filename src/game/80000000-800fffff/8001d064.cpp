/* 8001d064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__3DerFP3OwniP1S2V4f */
/* Field names: character_generated.h; impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Constructor of an aimed follow action (base vtable 80311958, own vtable 80311930; same Base_80311958 as 8000ec30 and
   8001d9ac): starts the owner's animation st, turns the offset point by ang, raises it and hands it on.
   ORIGINAL READS UNSET VALUE: x24.w is stored from f31, which is never set in this function (stfs f31, 0x30 at
   8001d288); fix for PC port: pass 0.0f. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void add(f32 a, f32 b, f32 c) { x += a; y += b; z += c; }
    void add(const V4 &v) { x += v.x; y += v.y; z += v.z; }
};
struct P { char p[0x28]; f32 offset_z; char p2c[0x38 - 0x2c]; f32 impact_time; };
struct PT { char p[0xc]; P *xc[1]; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void fn_80204340(void *, int, struct Own *);
extern "C" void ActorAnimView_GetRootMotion(void *, V4 *, f32);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Grid_DropPointToFloor(void *, V4 *);
extern "C" char D_803af484[];
extern "C" void *sda_m7538;
struct Own {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual u8 vb8();
    char p4[0x50 - 4];
    f32 yaw;
    char p54[0xc4 - 0x54];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    PT *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    u8 k0 : 1, k1 : 1, k2 : 1, k3 : 1, k4 : 1, k5 : 1, k6 : 1, k7 : 1;
    char p1b1[0x1c4 - 0x1b1];
    u8 yawChanged;
    char p1c5[0x236 - 0x1c5];
    u8 n0 : 1, n1 : 1, n2 : 1, n3 : 1, n4 : 1, n5 : 1, n6 : 1, n7 : 1;
    char p237[3];
    u8 m0 : 1, m1 : 1, m2 : 1, m3 : 1, m4 : 1, m5 : 1, m6 : 1, m7 : 1;
    char p23b[0x2e4 - 0x23b];
    V4 steer;
    char p2f4[0x308 - 0x2f4];
    u8 r0 : 1, r1 : 1, r2 : 1, r3 : 1, r4 : 1, r5 : 1, r6 : 1, r7 : 1;
    char p309[3];
    u8 q0 : 1, q1 : 1, q2 : 1, q3 : 1, q4 : 1, q5 : 1, q6 : 1, q7 : 1;
    char p30d[0x34c - 0x30d];
    int health_mode;
    void start(int id, f32 d) {
        if (k0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = id;
        anim_time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(anim_time / 0.05f);
        k0 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + 2;
        f32 tt = 0.05f * (f32)anim_frame_end;
        anim_frame_err = tt - anim_time_prev;
        MatrixBlock_StartClip(anim, anim);
    }
};
struct S {
    virtual void s0();
    virtual f32 vc();
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *x4;
    int x8;
    virtual ~Base_80311958();
    Base_80311958(Own *o, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(id) {}
};
struct Der_80311930 : Base_80311958 {
    int x10;
    V4 x14;
    V4 x24;
    f32 x34;
    int x38;
    S *x3c;
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    virtual ~Der_80311930();
    Der_80311930(Own *o, int st, S *s, V4 v, f32 ang);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Der_80311930 *, V4 *);
Der_80311930::Der_80311930(Own *o, int st, S *s, V4 v, f32 ang) : Base_80311958(o, 0x69) {
    f32 w;
    o->q5 = 1;
    f2 = 0;
    f1 = 0;
    g0 = 0;
    x3c = s;
    x10 = st;
    x14 = v;
    x34 = ang;
    o->start(st, 0.0f);
    o->n5 = 1;
    o->m5 = 0;
    if (o->char_type == 0) fn_80204340(D_803af484, 0x5e, o);
    {
        V4 t;
        P *p = o->skeleton->xc[o->anim_id];
        ActorAnimView_GetRootMotion(o->anim, &t, p->impact_time);
        x24.set(0.0f, 0.0f, -(t.z + p->offset_z), w);
    }
    x24.z -= x3c->vc();
    {
        f32 x = x24.x;
        f32 c = cos(ang);
        f32 s = sin(ang);
        x24.x = x24.x * c + x24.z * s;
        x24.z = x * -s + x24.z * c;
    }
    x24.add(x14);
    x24.add(0.0f, 0.2f, 0.0f);
    Grid_DropPointToFloor(sda_m7538, &x24);
    o->steer = x24;
    o->r2 = 1;
    if (o->vb8()) {
        if (o->yaw != ang) o->yawChanged = 1;
        o->yaw = ang;
        SetMoveGoal__8ActivityFRC4Vec4(this, &x24);
        g1 = 1;
        g2 = 1;
    } else {
        g1 = 0;
        g2 = 0;
    }
    x38 = o->health_mode;
    if (x38 == 0) o->health_mode = 4;
    if (x38 == 3) o->health_mode = 2;
}
