/* 8001d9ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12Act6a_IgniteFP9CharacteriiPC4Vec4 */
/* Field names: character_generated.h; impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Constructor of a follow action (base vtable 80311958, own vtable 8031191c; same Base_80311958 as 8000ec30): starts the
   owner's animation k, turns the offset point by the angle from the owner to the target, raises it and hands it on.
   ORIGINAL READS UNSET VALUE: x24.w gets `ang` before the angle is computed (stfs f31, 0x30 at 8001dbb8, atan2 call
   after it); fix for PC port: pass 0.0f. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void add(f32 a, f32 b, f32 c) { x += a; y += b; z += c; }
    void add(const Vec4 &v) { x += v.x; y += v.y; z += v.z; }
};
struct LV { f32 x, y, z; };
struct R { char p0[0x28]; f32 offset_z; char p2c[0xc]; f32 impact_time; };
struct RT { char p0[0xc]; R *e[1]; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void ActorAnimView_GetRootMotion(void *, LV *, f32);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Grid_DropPointToFloor(int, Vec4 *);
extern int sda_m7538;
struct Character {
    char p0[0x14];
    f32 pos_x, pos_y, pos_z;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0xe0 - 0x54];
    char anim[0x188 - 0xe0];
    RT *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    u8 k0 : 1, k1 : 1, k2 : 1, k3 : 1, k4 : 1, k5 : 1, k6 : 1, k7 : 1;
    char p1b1[0x1c4 - 0x1b1];
    u8 yawChanged;
    char p1c5[0x236 - 0x1c5];
    u8 n0 : 1, n1 : 1, n2 : 1, n3 : 1, n4 : 1, n5 : 1, n6 : 1, n7 : 1;
    char p237[3];
    u8 m0 : 1, m1 : 1, m2 : 1, m3 : 1, m4 : 1, m5 : 1, m6 : 1, m7 : 1;
    char p23b[0x2e4 - 0x23b];
    Vec4 steer;
    char p2f4[0x308 - 0x2f4];
    u8 r0 : 1, r1 : 1, r2 : 1, r3 : 1, r4 : 1, r5 : 1, r6 : 1, r7 : 1;
    char p309[3];
    u8 q0 : 1, q1 : 1, q2 : 1, q3 : 1, q4 : 1, q5 : 1, q6 : 1, q7 : 1;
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
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4;
    int x8;
    virtual ~Base_80311958();
    Base_80311958(Character *o, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(id) {}
};
struct Act6a_Ignite : Base_80311958 {
    int x10;
    Vec4 x14;
    Vec4 x24;
    int x34;
    u8 x38;
    int x3c;
    int x40;
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    int x48;
    virtual ~Act6a_Ignite();
    Act6a_Ignite(Character *o, int k, int m, const Vec4 *v);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act6a_Ignite *, Vec4 *);
Act6a_Ignite::Act6a_Ignite(Character *o, int k, int m, const Vec4 *v) : Base_80311958(o, 0x6a), x3c(0), x40(0), g0(0), x48(0) {
    f32 ang;
    o->q5 = 1;
    f2 = 0;
    f1 = 0;
    x38 = 0;
    x34 = m;
    x10 = k;
    x14 = *v;
    o->start(k, 0.0f);
    o->n5 = 1;
    o->m5 = 0;
    {
        LV l;
        R *r = o->skeleton->e[o->anim_id];
        ActorAnimView_GetRootMotion(o->anim, &l, r->impact_time);
        x24.set(0.0f, 0.0f, -(l.z + r->offset_z), ang);
    }
    {
        f32 dx, dz;
        dz = x14.z;
        dz -= o->pos_z;
        dx = x14.x - o->pos_x;
        ang = atan2(dx, dz);
    }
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
    if (o->yaw != ang) o->yawChanged = 1;
    o->yaw = ang;
    SetMoveGoal__8ActivityFRC4Vec4(this, &x24);
}
