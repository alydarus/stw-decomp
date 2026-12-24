/* 8025a6e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Actc6_SpawnClonesFP9CharacterUc */
//CPP
#include "match/ares.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern "C" Ares *sda_m62a8;
extern "C" World *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" int AresFires_Start(AresFires *, int, f32, Character *);
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern "C" void SpriteEffectsManager_BoostEffect(void *, int, int, f32);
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
static inline void ensure(Ares *g)
{
    if (g->effect1.fire == -1) {
        g->effect1.fire = AresFires_Start(&sda_m69c0->fires, 0, -1.0f, g->leader);
        g->effect1.frames = 0;
    }
    g->effect1.on = 1;
}
static inline void setn(Ares *g, int n)
{
    ensure(g);
    g->effect1.frames = n;
    if (g->effect1.fire != -1) {
        AresFire *b = &sda_m69c0->fires.items[g->effect1.fire];
        int i;
        int k = g->effect1.frames;
        for (i = 0; i < 0x20; i++) {
            if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *)b->handles)[i]))
                return;
            SpriteEffectsManager_BoostEffect(sda_m6a54, ((int *)b->handles)[i], k, 2.5f);
        }
    }
}
struct Actc6_SpawnClones : Activity {
    int effect;     /* fire of a clone, -1 none (8025aaac) */
    u8 spawned;     /* the spawner has been triggered (8025ab54) */
    u8 is_clone;
    u8 spawns;      /* Ares calls clones up (8025ab54) */
    Actc6_SpawnClones(Character *o, u8 c);
    virtual void v0();
};
Actc6_SpawnClones::Actc6_SpawnClones(Character *o, u8 c) : Activity(o, 0xc6) {
    Character *p;
    o->state30c.b6 = 1;
    f2 = 0;
    f1 = 0;
    spawns = c;
    p = sda_m62a8->leader;
    if (o == p) {
        play(o, 0xca, 0.0f, 1.0f, 1);
        is_clone = 0;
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
        effect = -1;
    } else {
        play(o, 0xca, p->anim.time, 1.0f, 1);
        o->flags236.b2 = 1;
        o->flags236.b5 = 0;
        is_clone = 1;
        effect = AresFires_Start(&sda_m69c0->fires, 0, -1.0f, o);
    }
    spawned = 0;
}
void use_d(Character *o, u8 c) { new Actc6_SpawnClones(o, c); }
