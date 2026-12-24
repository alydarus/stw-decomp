/* G2: C++ activity model v3 (byte bit-field structs B8: b0 = 0x80 ... b7 = 0x01; rlwimi mb 0x18+k = bk).
   Owner animation timer at 0xe0..0x1b0; start() takes TWO args (r5 holds the b7 constant, not an argument). */
#include "match/ctx.h"
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct V4 { float x, y, z, w; };
/* Names beside the xNN ones: include/include/character_generated.h; steer_yaw / steer_turn / steer_radius_sq 800436a0 and 80017e34
   (heading to v2e4, wrapped turn, squared arrival radius); path_* 800ecdbc; prev_pos 80045e44; attack_target 80022df4.
   The xNN spelling stays for the files that still use it. */
struct Sp { char p[0x10]; union { float x10, target_angular_velocity; }; char p14[0x28 - 0x14]; float speed; };
struct Owner {
    char p0[0x14]; V4 v; V4 v24; char pad[0x44 - 0x34]; union { unsigned char x44, phys_enabled; }; char pad45[0x50 - 0x45]; union { float x50, yaw; }; char pad54[0x58 - 0x54]; union { float x58, prev_pos_x; }; union { float x5c, prev_pos_y; }; union { float x60, prev_pos_z; }; char pad64[0xbc - 0x64];
    union { B8 *xbc, *progress; }; struct C0 { char p[0x1d]; unsigned char b1d; } *xc0; char padc4[0xe0 - 0xc4];
    Tm tm; char pad2[0x188 - 0xf0]; union { char *x188, *skeleton; }; union { char *x18c, *bone_matrices; }; char pad2b[0x194 - 0x190];
    int n; float t1; float t2; float t3; float t4; int n2; int state; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; union { unsigned char x1c4, yawChanged; }; char pad3b[0x224 - 0x1c5];
    float ground;    /* height of the ground under the owner: 800430e8 and 801da75c put the owner just above it */
    char pad3c[0x233 - 0x228];
    B8 f233; B8 f234; B8 f235; B8 f236; char x237, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    union { unsigned char x240, hang_time; }; char pad5[0x24c - 0x241]; B8 f24c; B8 f24d; char pad5b[0x2e4 - 0x24e]; V4 v2e4; char pad6[0x2fc - 0x2f4]; union { float x2fc, steer_yaw; }; union { float x300, steer_turn; }; union { float x304, steer_radius_sq; }; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    union { Sp *x310, *stats; }; char pad7[0x4fa - 0x314]; union { unsigned char x4fa, path_last_point; }; union { unsigned char x4fb, path_active; }; unsigned char x4fc; char pad7b[0x544 - 0x4fd];
    union { void *x544, *order_next; }; union { void *x548, *combat_mgr; }; char pad7c[0x5d0 - 0x54c]; B8 f5d0; B8 f5d1; char p5d2[0x5e4 - 0x5d2];
    void *last_attacker;    /* 0x5e4 (character_generated.h) */
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);        /* stop */
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);    /* start */
struct Activity {
    unsigned short flags;
    Owner *owner; int id;
    virtual ~Activity();    /* vtable 80311958: the first virtual is the destructor 80022bbc */
    Activity(Owner *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
    B8 &bf() { return *(B8 *)this; }
};
static inline void play(Owner *o, int st) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void rewind(Owner *o) {
    o->t1 = 0.0f;
    o->n = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void loopS(Owner *o, int st, float sp) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct Rnd { int a, b; };
extern Rnd gRnd;
extern "C" int Rng_int(Rnd *, int);
extern "C" int Rng_range(Rnd *, int, int);
extern "C" int Rng_int(Rnd *, int);
extern "C" float Rng_float(Rnd *);
/* anim table entry present */
#define HASANIM(o, st) (*(void **)((o)->x188 + (st) * 4 + 0xc))
static inline void loop(Owner *o, int st) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
