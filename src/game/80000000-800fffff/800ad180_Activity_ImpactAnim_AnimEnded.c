/* 800ad180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_AnimEnded */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[1]; } Sub;
typedef struct {
    char p0[0x50]; float ang; char p54[0xe0 - 0x54]; Sub anim; char pe1[0x194 - 0xe1];
    int frames; float t; float speed; float t2; float len; int end; int id;
    u8 playing : 1; u8 r1b0 : 7; char p1b1[0x1c4 - 0x1b1]; u8 dirty; char p1c5[0x236 - 0x1c5];
    u8 q0 : 5; u8 f236 : 1; u8 q1 : 2; char p237[0x310 - 0x237]; char x310[0x5e4 - 0x310]; int last_attacker;
} A;
typedef struct { u8 z0 : 1; u8 b40 : 1; u8 b20 : 1; u8 z1 : 5; char p1[3]; A *a; char p8[0x2c - 8]; u8 b2c; } P;
extern void ActorAnimView_CaptureBlendPose(Sub *);
extern void MatrixBlock_StartClip(Sub *, Sub *);
extern void Tactics_ClearNegativeMullerCount(char *);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline float f2t(int f) { return 0.05f * (float)f; }
static inline void setanim(
A *a, int id, int loop) {
    if (a->playing) ActorAnimView_CaptureBlendPose(&a->anim);
    a->id = id;
    a->t = 0.0f;
    a->speed = 1.0f;
    a->frames = a->t / 0.05f;
    a->playing = loop;
    if (loop) {
        a->t2 = a->t;
        a->end = a->frames + 2;
        a->len = f2t(a->end) - a->t2;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline void stopanim(A *a) {
    a->t = 0.0f;
    a->frames = 0;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void Activity_ImpactAnim_AnimEnded(P *p) {
    A *a;
    p->a->f236 = 0;
    if (p->b2c != 0) {
        switch (p->b2c) {
        case 0x40: p->b2c = 0; break;
        case 0x80: p->b2c = 0x40; break;
        case 0xc0: p->b2c = 0x80; break;
        }
        a = p->a;
        switch (a->id) {
        case 0x91: case 0x94: setanim(a, 0x97, 1); break;
        case 0x92: case 0x95: setanim(a, 0x98, 1); break;
        case 0x93: case 0x96: setanim(a, 0x99, 1); break;
        case 0x97: case 0x98: case 0x99: stopanim(a); break;
        default: stopanim(a); break;
        }
        return;
    }
    a = p->a;
    if (a->id != 0x1a) {
    if (a->id == 0x90) {
        float n = wrap(3.1415927f + a->ang, 6.2831855f);
        if (a->ang != n) a->dirty = 1;
        a->ang = n;
        setanim(p->a, 0x1a, 0);
    } else {
        setanim(a, 0x1a, 1);
    }
    p->a->last_attacker = 0;
    Tactics_ClearNegativeMullerCount(p->a->x310);
    p->b20 = 1;
    p->b40 = 1;
    } else {
        stopanim(a);
    }
}

