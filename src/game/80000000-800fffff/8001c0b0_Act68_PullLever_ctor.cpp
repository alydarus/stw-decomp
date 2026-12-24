/* 8001c0b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Act68_PullLeverFP9CharacteriRC2V4P3Objf */
/* Field names: character_generated.h; impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Mv constructor (base vtable 80311958, same Base_80311958 as 8000ec30, 8001d064 and 8001d9ac): starts the owner's animation
   st, turns the offset point by ang, raises it and hands it on; written like the clean sibling 8001d064.
   ORIGINAL READS UNSET VALUE: x24.w is stored from w, which is never set in this function (stfs f29, 0x30 at
   0x8001c230, f29 written only later by the cos call); fix for PC port: pass 0.0f.
   The DOL clears f1 twice (two identical lbz/rlwimi/stb at 0x8001c188 and 0x8001c194), kept as written. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void add(f32 a, f32 b, f32 c) { x += a; y += b; z += c; }
    void sub(f32 a, f32 b, f32 c) { x -= a; y -= b; z -= c; }
    void add(const V4 &v) { x += v.x; y += v.y; z += v.z; }
    void scale(f32 s) { x *= s; y *= s; z *= s; }
};
struct P { char p[0x28]; f32 offset_z; char p2c[0x38 - 0x2c]; f32 impact_time; };
struct PT { char p[0xc]; P *xc[3]; void *clip3; void *x1c; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void AnimClip_SumRootMotion(P *, V4 *, int, int);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Grid_DropPointToFloor(void *, V4 *);
extern "C" void *sda_m7538;
struct Character {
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
    char anim[0x184 - 0xe0];
    f32 scale;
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
struct Obj {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void kick();
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    int id;
    virtual ~Base_80311958();
    Base_80311958(Character *o, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(id) {}
};
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
struct Act68_PullLever : Base_80311958 {
    int x10;
    V4 x14;
    V4 x24;
    f32 x34;
    int x38;
    Obj *x3c;
    u8 x40, x41, x42, x43;
    virtual ~Act68_PullLever();
    Act68_PullLever(Character *o, int st, const V4 &pos, Obj *cb, f32 ang);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act68_PullLever *, V4 *);
Act68_PullLever::Act68_PullLever(Character *o, int st, const V4 &pos, Obj *cb, f32 ang) : Base_80311958(o, 0x68) {
    f32 x, c, s, w;
    o->q5 = 1;
    f2 = 0;
    f1 = 0;
    f1 = 0;
    x10 = st;
    x14 = pos;
    x34 = ang;
    x3c = cb;
    x42 = 0;
    o->n5 = 1;
    o->n6 = 1;
    o->m5 = 0;
    {
        V4 t;
        P *p = o->skeleton->xc[st];
        AnimClip_SumRootMotion(p, &t, 0, (int)(p->impact_time / 0.05f));
        x24.set(0.0f, 0.0f, -(t.z + p->offset_z), w);
    }
    x24.scale(o->scale);
    if (st == 0x145) x24.sub(0.0f, 0.0f, 0.5f);
    {
        x = x24.x;
        c = cos(ang);
        s = sin(ang);
        x24.x = x24.x * c + x24.z * s;
        x24.z = x * -s + x24.z * c;
    }
    x24.add(x14);
    x24.add(0.0f, 0.5f, 0.0f);
    Grid_DropPointToFloor(sda_m7538, &x24);
    o->steer = x24;
    o->r2 = 1;
    if (o->vb8()) {
        if (o->yaw != ang) o->yawChanged = 1;
        o->yaw = ang;
        SetMoveGoal__8ActivityFRC4Vec4(this, &x24);
        x40 = 1;
        x41 = 1;
        x43 = 1;
        o->start(st, 0.0f);
        x3c->kick();
    } else {
        f32 d = wrap(x34 - o->yaw, 6.2831855f);
        if (d < -0.7853982f) {
            if (o->skeleton->clip3 != 0) o->start(3, 0.0f);
            else o->start(0, 0.0f);
        } else if (d > 0.7853982f) {
            if (o->skeleton->x1c != 0) o->start(4, 0.0f);
            else o->start(0, 0.0f);
        } else {
            o->start(0, 0.0f);
        }
        x40 = 0;
        x43 = 0;
        x41 = 0;
    }
    x38 = o->health_mode;
    if (x38 == 0) o->health_mode = 4;
    if (x38 == 3) o->health_mode = 2;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, yaw, Shared_Character, yaw) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, scale, Shared_Character, anim.scale) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, anim_frame, Shared_Character, anim.frame) &&
    AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, anim_time_prev, Shared_Character, anim.loop_start) &&
    AT(Character, anim_frame_err, Shared_Character, anim.loop_length) && AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Character, anim_id, Shared_Character, anim.clip_id) &&
    AFTER(Character, anim_id, Shared_Character, anim.flags) && AT(Character, yawChanged, Shared_Character, yaw_changed) && AFTER(Character, p1c5, Shared_Character, flags236) &&
    AFTER(Character, p237, Shared_Character, flags23a) && AT(Character, steer, Shared_Character, steer) && AFTER(Character, p2f4, Shared_Character, flags308) &&
    AFTER(Character, p309, Shared_Character, state30c) && AT(Character, health_mode, Shared_Character, health.mode));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, owner, Shared_ActivityData, owner) && AT(Base_80311958, id, Shared_ActivityData, id));
