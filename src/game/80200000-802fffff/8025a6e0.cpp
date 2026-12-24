/* 8025a6e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerUc */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Owner {
    char p0[0xe0];
    char xe0[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int state;
    F8 f1b0;
    char p1b1[0x236 - 0x1b1];
    F8 f236;
    char p237[0x30c - 0x237];
    F8 f30c;
    char p30d[0x5d0 - 0x30d];
    F8 f5d0;
} Owner;
typedef struct Gm { char p[0xc8]; Owner *xc8; char pcc[0xe8 - 0xcc]; int xe8; int xec; u8 xf0; } Gm;
typedef struct Pv { void *v; } Pv;
typedef struct Bk { char p[0x218]; Pv x218[32]; char q[0xbae0 - 0x298]; } Bk;
typedef struct Sl { char p[0x218]; void *v; } Sl;
typedef struct Mg { char p[0x124]; char x124[0x12c - 0x124]; Bk *x12c; } Mg;
extern "C" Gm *sda_m62a8;
extern "C" Mg *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" int fn_802638ac(void *, int, f32, Owner *);
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, void *);
extern "C" void fn_80193f64(void *, void *, int, f32);
static inline void play(Owner *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->f1b0.a0) ActorAnimView_CaptureBlendPose(a->xe0);
    a->state = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        a->anim_time_prev = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        {
            f32 d = 0.05f * (f32)a->anim_frame_end;
            a->anim_frame_err = d - a->anim_time_prev;
        }
    }
    MatrixBlock_StartClip(a->xe0, a->xe0);
}
static inline void ensure(Gm *g)
{
    if (g->xe8 == -1) {
        g->xe8 = fn_802638ac(sda_m69c0->x124, 0, -1.0f, g->xc8);
        g->xec = 0;
    }
    g->xf0 = 1;
}
static inline void setn(Gm *g, int n)
{
    ensure(g);
    g->xec = n;
    if (g->xe8 != -1) {
        Sl *b = (Sl *)(((char *)sda_m69c0->x12c) + (g->xe8 * 0xbae0));
        int i;
        int k = g->xec;
        for (i = 0; i < 0x20; i++) {
            if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *((void **)(((char *)&b->v) + (i * 4)))))
                return;
            fn_80193f64(sda_m6a54, *((void **)(((char *)&b->v) + (i * 4))), k, 2.5f);
        }
    }
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Owner *owner;
    int id;
    virtual void v0();
    Activity(Owner *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct Actc6_SpawnClones : Activity {
    int x10;
    u8 x14;
    u8 x15;
    u8 x16;
    Actc6_SpawnClones(Owner *o, u8 c);
    virtual void v0();
};
Actc6_SpawnClones::Actc6_SpawnClones(Owner *o, u8 c) : Activity(o, 0xc6) {
    Owner *p;
    o->f30c.a6 = 1;
    f2 = 0;
    f1 = 0;
    x16 = c;
    p = sda_m62a8->xc8;
    if (o == p) {
        play(o, 0xca, 0.0f, 1.0f, 1);
        x15 = 0;
        if (c) {
            o->f5d0.a4 = 1;
            o->f236.a2 = 0;
            o->f236.a5 = 1;
        } else {
            o->f236.a2 = 1;
            o->f236.a5 = 1;
        }
        ensure(sda_m62a8);
        setn(sda_m62a8, 0x28);
        x10 = -1;
    } else {
        play(o, 0xca, p->anim_time, 1.0f, 1);
        o->f236.a2 = 1;
        o->f236.a5 = 0;
        x15 = 1;
        x10 = fn_802638ac(sda_m69c0->x124, 0, -1.0f, o);
    }
    x14 = 0;
}
void use_d(Owner *o, u8 c) { new Actc6_SpawnClones(o, c); }
