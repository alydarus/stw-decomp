/* 80152dd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Act99_Hydra153FP9CharacterUcUi */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x54]; Bits8 flags54; } C;
typedef struct { char p[0x24]; Character *strained_head; char p28[0x2cc - 0x28]; u8 push_on[8]; u8 pull_on[8]; char p2dc[0x30c - 0x2dc]; C *head_entity[8]; } G;
extern "C" int sda_m6630;
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" G *HydraHeads_Get(void);
extern "C" int Rng_int(int *, int);
static inline C *getC(signed char i) { G *g = HydraHeads_Get(); int k = i; return g->head_entity[k]; }
static inline void clr(signed char i) { G *g = HydraHeads_Get(); g->push_on[i] = 0; g->pull_on[i] = 0; }
static inline void setState(Character *a, int s, int k) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    a->anim.loop_end_frame = a->anim.frame + k;
    {
        float e;
        e = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = e - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
struct Act99_Hydra153 : Activity {
    float x10; int strain_kind; signed char head_index;
    Act99_Hydra153(Character *a, u8 b, unsigned m);
    virtual void v0();
};
Act99_Hydra153::Act99_Hydra153(Character *a, u8 b, unsigned m) : Activity(a, 0x99) {
    float w;
    a->state30c.b0 = 1;
    a->flags308.b2 = 0;
    f2 = 0;
    f1 = 1;
    a->flags234.b0 = 1;
    a->hang_time = 0;
    a->flags236.b6 = 1;
    a->flags236.b2 = 0;
    a->flags233.b6 = 0;
    a->flags233.b2 = 1;
    x10 = a->anim.time;
    head_index = b;
    strain_kind = m;
    a->vel.x = 0.0f;
    a->vel.y = 0.0f;
    a->vel.z = 0.0f;
    a->vel.w = w;
    a->flags233.b7 = 0;
    if (m == 6 && a == HydraHeads_Get()->strained_head) {
        C *c;
        setState(a, 0xc4, 2);
        c = getC(head_index);
        c->flags54.b2 = 1;
        c->flags54.b3 = 1;
        c->flags54.b4 = 0;
        c->flags54.b5 = 1;
        clr(head_index);
    } else {
        setState(a, Rng_int(&sda_m6630, 2) + 0xc5, 5);
    }
}
void use_d(Character *a, u8 b, unsigned m) { new Act99_Hydra153(a, b, m); }
