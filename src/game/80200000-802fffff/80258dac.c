/* 80258dac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80258dac */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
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
    char p1b1[0x235 - 0x1b1];
    F8 f235;
    char p236[0x30c - 0x236];
    F8 f30c;
    char p30d[0x5d0 - 0x30d];
    F8 f5d0;
} Owner;
typedef struct E12 { char p[0xc]; } E12;
typedef struct E24 { char p[0x18]; } E24;
typedef struct T6 { char p[6]; u16 x6; } T6;
typedef struct A {
    unsigned short a : 6;
    unsigned short f : 4;
    unsigned short r : 6;
    Owner *owner;
    int id;
    void *vt;
    T6 *x10;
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
typedef struct OB { F8 b; } OB;
typedef struct Gm { char p[0xc8]; Owner *xc8; char pcc[0xd8 - 0xcc]; signed char xd8; signed char xd9; char pda[2]; int xdc; int xe0; u8 xe4; } Gm;
typedef struct Mg { char p[0x124]; char x124[8]; } Mg;
extern char D_80311958[], D_8033dfb8[];
extern E12 D_8033dd4c[];
extern E24 D_8033dd94[];
extern Gm *sda_m62a8;
extern Mg *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int fn_802638ac(void *, int, f32, Owner *);
extern int fn_80259338(A *, int, f32);
inline static void init0(A *s, Owner *o, int z, int one)
{
    u16 *h = (u16 *)s;
    s->vt = D_80311958;
    *h = __rlwimi(*h, z, 13, 18, 18);
    *h = __rlwimi(*h, z, 12, 19, 19);
    *h = __rlwimi(*h, one, 11, 20, 20);
    *h = __rlwimi(*h, z, 10, 21, 21);
    *h = __rlwimi(*h, z, 4, 27, 27);
    s->owner = o;
}
inline static void play(Owner *a, int s, f32 t, f32 r, u8 loop)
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
/* [FP-NEARFIN15] two indexed byte stores per pass: one 12-byte array indexed c and c + 6 through a short index (separate x20[c] / x26[c] members share s + c and store with displacements) */
#define CLEAR(s) { signed char c; for (c = 0; c < 6; c++) { (s)->x20[(short)c] = 0; (s)->x20[(short)c + 6] = 0; } }
#define NA(d) d = &D_8033dd4c[sda_m62a8->xd8]; if (++sda_m62a8->xd8 > 6) sda_m62a8->xd8 = 0
#define NB(d) d = &D_8033dd94[sda_m62a8->xd9]; if (++sda_m62a8->xd9 > 6) sda_m62a8->xd9 = 0
inline static void ensure(Gm *g)
{
    if (g->xdc == -1) {
        g->xdc = fn_802638ac(sda_m69c0->x124, 1, -1.0f, g->xc8);
        g->xe0 = 0;
    }
    g->xe4 = 1;
}
A *fn_80258dac(A *s, Owner *o, T6 *t, s16 n, f32 unused)
{
    init0(s, o, 0, 1);
    s->id = 0xc5;
    s->vt = D_8033dfb8;
    s->x10 = 0;
    s->x10 = t;
    if (t)
        s->x14 = t->x6;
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
    if (fn_80259338(s, 1, 80.0f) > 0.75f * n) {
        CLEAR(s);
        play(o, 0xc9, 0.0f, 1.0f, 1);
        s->x18 = 10.0f;
        s->x1c = 0.0f;
        s->x36 = n;
        s->x38 = 0;
        s->x3a = 0;
        s->x3b = 0;
        o->f235.a4 = 1;
        o->f235.a5 = 0;
        ((OB *)s)->b.a2 = 0;
        ((OB *)s)->b.a1 = 0;
        o->f30c.a6 = 1;
        ensure(sda_m62a8);
        o->f5d0.a4 = 1;
    } else {
        o->f30c.a5 = 1;
        play(o, 0x1a, 0.0f, 1.0f, 1);
        ((OB *)s)->b.a2 = 1;
        ((OB *)s)->b.a1 = 1;
    }
    return s;
}
