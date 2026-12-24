/* 801ccf10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_8032FE9CFP9CharacterP9CharacterPC4Vec4; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. yaw_changed is set with
   every new yaw (8001001c). */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct Vec4 { float x, y, z, w; };
struct Character {
    char p0[6]; unsigned short h6; char p8[0x14 - 8]; Vec4 v; Vec4 v24; char pad[0x44 - 0x34]; unsigned char phys_enabled; char pad45[0x50 - 0x45]; float yaw; char pad54[0x58 - 0x54]; float x58, x5c, x60; char pad64[0xbc - 0x64];
    B8 *progress; struct C0 { char p[0x1d]; unsigned char b1d; } *power; int char_type; char padc8[0xe0 - 0xc8];
    Tm tm; char pad2[0x188 - 0xf0]; char *skeleton; char *bone_matrices; char pad2b[0x194 - 0x190];
    int n; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int n2; int state; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; unsigned char yaw_changed; char pad3b[0x232 - 0x1c5]; unsigned char alliance_group;
    B8 f233; B8 f234; B8 f235; B8 f236; char kill_flag, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    unsigned char hang_time; char pad5[0x2e4 - 0x241]; Vec4 v2e4; char pad6[0x2fc - 0x2f4]; float x2fc, x300, x304; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    struct Sp { char p[0x10]; float x10; char p14[0x28 - 0x14]; float speed; char p2c[0x77 - 0x2c]; unsigned char hi : 2, mid : 2, rank : 2, lo : 2; B8 x78; } *stats; char p314[0x31a - 0x314]; short hp; char pad7[0x4fa - 0x31c]; unsigned char x4fa, x4fb, x4fc; char pad7b[0x544 - 0x4fd];
    void *order_next; void *combat_mgr; char pad7c[0x5b4 - 0x54c]; void *x5b4; char pad7d[0x5d0 - 0x5b8]; B8 f5d0; B8 f5d1;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct Activity {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
static inline void Play(Character *o, int anim, float start_t, int ahead) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = anim;
    o->anim_time = start_t;
    o->anim_rate = 1.0f;
    o->n = (int)(o->anim_time / 0.05f);
    o->f1b0.b0 = 1;
    o->anim_time_prev = o->anim_time;
    o->n2 = o->n + ahead;
    float end = 0.05f * (float)o->n2;
    o->anim_frame_err = end - o->anim_time_prev;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct B8i { bool b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Hd { int a; int b; B8 c; char p[3]; int d; };
extern "C" Vec4 D_803ca9c4;
extern "C" char D_803af484[];
extern "C" int sda_m6630;
extern "C" void fn_80204340(char *, int, Character *);
extern "C" void *fn_8015e8dc(Character *, int);
extern "C" void fn_801806ac(Hd *, void *);
extern "C" void FxHandle_play(Hd *, Vec4 *);
extern "C" float Rng_float(int *);
struct Activity_8032FE9C : Activity {
    Vec4 x10; Character *x20; int x24; Hd x28; int x38; float x3c; float x40; int x44; B8i x48;
    Activity_8032FE9C(Character *o, Character *t, const Vec4 *v);
    void go();
    virtual void d0();
};
static inline bool notb(B8i *b) { return !b->b0; }
Activity_8032FE9C::Activity_8032FE9C(Character *o, Character *t, const Vec4 *v) : Activity(o, 0x1a) {
    bool k;
    x20 = 0;
    x28.a = 0;
    x28.b = 0;
    x28.c.b0 = 0;
    x28.d = 0;
    x20 = t;
    if (t) {
        x24 = t->h6;
    }
    if (o->char_type == 9) {
        fn_80204340(D_803af484, 0x7e, o);
    }
    {
        void *r = fn_8015e8dc(o, 0x30);
        if (r) {
            fn_801806ac(&x28, r);
            FxHandle_play(&x28, &o->v);
        }
    }
    x48.b1 = 0;
    x48.b2 = 0;
    D_803ca9c4 = o->v;
    x48.b0 = (v == 0);
    x48.b3 = 0;
    if (v) {
        x10 = *v;
    } else {
        x10 = t->v;
    }
    o->f30c.b4 = 1;
    o->f30c.b1 = 1;
    o->f236.b2 = 0;
    o->f236.b5 = 1;
    switch (o->stats->rank) {
    case 3:
        o->f5d0.b7 = 1;
    case 2:
        o->f5d0.b6 = 1;
    case 1:
        o->f5d0.b5 = 1;
    }
    k = 0;
    if (o->state == 0x3c || o->state == 0x3f) {
        x38 = 1;
        k = notb(&x48);
    } else if (o->state == 0x14 || o->state == 0xb) {
        x38 = 0;
    } else {
        Play(o, 0x3b, 0.0f, 2);
        x38 = 0;
    }
    f2 = 0;
    f1 = 0;
    f3 = 1;
    if (Rng_float(&sda_m6630) < 0.5f) {
        x3c = 0.75f;
    } else {
        x3c = -0.75f;
    }
    if (k) {
        go();
    } else if (o->char_type == 9) {
        x40 = 25.132742f;
    } else {
        x40 = 6.2831855f;
    }
    x44 = 0;
}
