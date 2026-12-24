/* 80258dac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc5_AwakenDead_ctor */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;
typedef struct E12 { char p[0xc]; } E12;
typedef struct E24 { char p[0x18]; } E24;
typedef struct A {
    ActivityData base;
    Character *x10;
    int x14;
    f32 x18;
    f32 x1c;
    u8 x20[12];
    void *x2c;
    void *x30;
    u8 x34;
    u8 x35;
    s16 x36;
    s16 x38;
    u8 x3a;
    u8 x3b;
} A;
typedef struct OB { Bits8 b; } OB;
typedef struct Gm { char p[0xc8]; Character *xc8; char pcc[0xd8 - 0xcc]; signed char xd8; signed char xd9; char pda[2]; int xdc; int xe0; u8 xe4; } Gm;
typedef struct Mg { char p[0x124]; char x124[8]; } Mg;
extern char D_80311958[], D_8033dfb8[];
extern E12 D_8033dd4c[];
extern E24 D_8033dd94[];
extern Gm *sda_m62a8;
extern Mg *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int AresFires_Start(void *, int, f32, Character *);
extern int Actc5_AwakenDead_ReviveBodies(A *, int, f32);
inline static void init0(A *s, Character *o, int z, int one)
{
    u16 *h = (u16 *)s;
    s->base.vtbl = D_80311958;
    *h = __rlwimi(*h, z, 13, 18, 18);
    *h = __rlwimi(*h, z, 12, 19, 19);
    *h = __rlwimi(*h, one, 11, 20, 20);
    *h = __rlwimi(*h, z, 10, 21, 21);
    *h = __rlwimi(*h, z, 4, 27, 27);
    s->base.owner = o;
}
inline static void play(Character *a, int s, f32 t, f32 r, u8 loop)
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
/* [FP-NEARFIN15] two indexed byte stores per pass: one 12-byte array indexed c and c + 6 through a short index (separate x20[c] / x26[c] members share s + c and store with displacements) */
#define CLEAR(s) { signed char c; for (c = 0; c < 6; c++) { (s)->x20[(short)c] = 0; (s)->x20[(short)c + 6] = 0; } }
#define NA(d) d = &D_8033dd4c[sda_m62a8->xd8]; if (++sda_m62a8->xd8 > 6) sda_m62a8->xd8 = 0
#define NB(d) d = &D_8033dd94[sda_m62a8->xd9]; if (++sda_m62a8->xd9 > 6) sda_m62a8->xd9 = 0
inline static void ensure(Gm *g)
{
    if (g->xdc == -1) {
        g->xdc = AresFires_Start(sda_m69c0->x124, 1, -1.0f, g->xc8);
        g->xe0 = 0;
    }
    g->xe4 = 1;
}
A *Actc5_AwakenDead_ctor(A *s, Character *o, Character *t, s16 n, f32 unused)
{
    init0(s, o, 0, 1);
    s->base.id = 0xc5;
    s->base.vtbl = D_8033dfb8;
    s->x10 = 0;
    s->x10 = t;
    if (t)
        s->x14 = t->uid;
    CLEAR(s);
    if (n <= 3) {
        NA(s->x2c);
        s->x30 = 0;
        s->x34 = 3;
        s->x35 = 0;
    } else if (n <= 6) {
        NB(s->x2c);
        s->x34 = 6;
        s->x30 = 0;
        s->x35 = 0;
    } else if (n <= 9) {
        s->x2c = &D_8033dd4c[sda_m62a8->xd9];
        s->x34 = 3;
        NB(s->x30);
        s->x35 = 6;
    } else {
        NB(s->x2c);
        s->x34 = 6;
        NB(s->x30);
        s->x35 = 6;
    }
    if (Actc5_AwakenDead_ReviveBodies(s, 1, 80.0f) > 0.75f * n) {
        CLEAR(s);
        play(o, 0xc9, 0.0f, 1.0f, 1);
        s->x18 = 10.0f;
        s->x1c = 0.0f;
        s->x36 = n;
        s->x38 = 0;
        s->x3a = 0;
        s->x3b = 0;
        o->flags235.b4 = 1;
        o->flags235.b5 = 0;
        ((OB *)s)->b.b2 = 0;
        ((OB *)s)->b.b1 = 0;
        o->state30c.b6 = 1;
        ensure(sda_m62a8);
        o->flags5d0.b4 = 1;
    } else {
        o->state30c.b5 = 1;
        play(o, 0x1a, 0.0f, 1.0f, 1);
        ((OB *)s)->b.b2 = 1;
        ((OB *)s)->b.b1 = 1;
    }
    return s;
}
