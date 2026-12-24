/* 800ad9c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_DeathStanding_Start */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[1]; } Sub;
typedef struct {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x50 - 0x20]; float ang; char p54[0xc4 - 0x54]; int char_type; char pc8[0xe0 - 0xc8]; Sub anim; char pe1[0x194 - 0xe1];
    int frames; float t; float speed; float t2; float len; int end; int id;
    u8 playing : 1; u8 r1b0 : 7; char p1b1[0x1c4 - 0x1b1]; u8 dirty; char p1c5[0x233 - 0x1c5]; u8 r233 : 4; u8 b233 : 1; u8 q233 : 3; char p234[2];
    u8 q0 : 2; u8 f236 : 1; u8 q1 : 5; char p237[0x239 - 0x237]; u8 r239 : 6; u8 b239 : 1; u8 q239 : 1; char p23a[0x310 - 0x23a]; struct { char p[0x7a]; u8 r7a : 7; u8 b7a : 1; } *stats;
} A;
typedef struct { u8 b80 : 1; u8 r : 7; } B1;
typedef struct { u8 x0; B1 x1; } Q;
typedef struct { u8 z0 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 z1 : 4; char p1[3]; A *a; char p8[0x10 - 8]; Q x10; } P;
extern void ActorAnimView_CaptureBlendPose(Sub *);
extern void MatrixBlock_StartClip(Sub *, Sub *);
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
typedef struct { float x, y, z; } V3;
typedef struct { char p[0xc4]; int xc4; } T;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern int NextHeadChopDeathAnimFront(Q *);
extern int NextHeadChopDeathAnimBack(Q *);
extern int NextDeathAnimFront(P *);
extern int NextDeathAnimBack(P *);
extern void fn_8015e46c(A *, int, int);
extern void Character_RumbleLong(void *);
static inline u8 isb(A *a) { return a->b233 != 0; }
void Start__22Activity_DeathStandingFPC2V4P9CharacterPCi(P *p, V3 *pos, T *other, const int *idp) {
    A *a;
    int f;
    int id;
    p->x10.x1.b80 = 0;
    p->b40 = 0;
    p->b10 = 1;
    a = p->a;
    f = (u8)isb(a);
    if (a->b239) {
        if (a->stats->b7a) f = 1;
    }
    if (idp) {
        id = *idp;
    } else {
        float ang;
        u8 go;
        float n;
        if (!pos) {
            ang = a->ang;
            go = 1;
        } else {
            float d;
            float t = atan2(pos->x - a->pos_x, pos->z - a->pos_z);
            ang = t;
            d = wrap(t -= p->a->ang, 6.2831855f);
            if (fabsf_ptr(&d) < 1.5707964f) go = 1; else go = 0;
        }
        if (go) {
            if ((u8)f) {
                id = NextHeadChopDeathAnimFront(&p->x10);
                fn_8015e46c(p->a, 0x21, -1);
            } else {
                id = NextDeathAnimFront(p);
            }
            n = wrap(ang, 6.2831855f);
        } else {
            if ((u8)f) {
                id = NextHeadChopDeathAnimBack(&p->x10);
                fn_8015e46c(p->a, 0x21, -1);
            } else {
                id = NextDeathAnimBack(p);
            }
            n = wrap(3.1415927f + ang, 6.2831855f);
        }
        a = p->a;
        if (a->ang != n) a->dirty = 1;
        a->ang = n;
    }
    setanim(p->a, id, 1);
    if (p->a->char_type == 0) Character_RumbleLong(p->a);
    if (other && other->xc4 == 0 && id != 0x73) Character_RumbleLong(other);
    p->a->f236 = 0;
}
