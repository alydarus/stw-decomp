/* 8025a6e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerUc */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct Gm { char p[0xc8]; Character *xc8; char pcc[0xe8 - 0xcc]; int xe8; int xec; u8 xf0; } Gm;
typedef struct Pv { void *v; } Pv;
typedef struct Bk { char p[0x218]; Pv x218[32]; char q[0xbae0 - 0x298]; } Bk;
typedef struct Sl { char p[0x218]; void *v; } Sl;
typedef struct Mg { char p[0x124]; char x124[0x12c - 0x124]; Bk *x12c; } Mg;
extern "C" Gm *sda_m62a8;
extern "C" Mg *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" int AresFires_Start(void *, int, f32, Character *);
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, void *);
extern "C" void SpriteEffectsManager_BoostEffect(void *, void *, int, f32);
static inline void play(Character *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            f32 d = 0.05f * (f32)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline void ensure(Gm *g)
{
    if (g->xe8 == -1) {
        g->xe8 = AresFires_Start(sda_m69c0->x124, 0, -1.0f, g->xc8);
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
            SpriteEffectsManager_BoostEffect(sda_m6a54, *((void **)(((char *)&b->v) + (i * 4))), k, 2.5f);
        }
    }
}
struct Actc6_SpawnClones : Activity {
    int x10;
    u8 x14;
    u8 x15;
    u8 x16;
    Actc6_SpawnClones(Character *o, u8 c);
    virtual void v0();
};
Actc6_SpawnClones::Actc6_SpawnClones(Character *o, u8 c) : Activity(o, 0xc6) {
    Character *p;
    o->state30c.b6 = 1;
    f2 = 0;
    f1 = 0;
    x16 = c;
    p = sda_m62a8->xc8;
    if (o == p) {
        play(o, 0xca, 0.0f, 1.0f, 1);
        x15 = 0;
        if (c) {
            o->flags5d0.b4 = 1;
            o->flags236.b2 = 0;
            o->flags236.b5 = 1;
        } else {
            o->flags236.b2 = 1;
            o->flags236.b5 = 1;
        }
        ensure(sda_m62a8);
        setn(sda_m62a8, 0x28);
        x10 = -1;
    } else {
        play(o, 0xca, p->anim.time, 1.0f, 1);
        o->flags236.b2 = 1;
        o->flags236.b5 = 0;
        x15 = 1;
        x10 = AresFires_Start(sda_m69c0->x124, 0, -1.0f, o);
    }
    x14 = 0;
}
void use_d(Character *o, u8 c) { new Actc6_SpawnClones(o, c); }
