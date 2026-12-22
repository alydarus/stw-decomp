/* 801c9e1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c9e1c */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { u32 x0; char p4[0x78 - 4]; void *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } Q;
typedef struct { u32 x0; u32 x4; BF x8; char p9[3]; Q **xc; } H;
typedef struct { char p0[0x32]; u8 x32, x33; } R;
typedef struct { char p0[0xc]; R *xc[1]; } E;
typedef struct { char p0[0x14]; V3 x14; char p20[0x50 - 0x20]; float x50; char p54[0x188 - 0x54]; E *x188; char p18c[0x198 - 0x18c]; float x198; char p19c[0x1ac - 0x19c]; int x1ac; char p1b0[0x1c4 - 0x1b0]; u8 x1c4; } P;
typedef struct { char p0[6]; u16 h6; char p8[0x14 - 8]; float x14; float x18; float x1c; } Tg;
typedef struct { char p0[4]; P *x4; char p8[0x10 - 8]; Tg *x10; u32 x14; int x18; int x1c; int x20; float x24; char x28[4]; int x2c; H x30; } O;
typedef struct { float x0, x4, x8, xc, x10; } DT;
extern DT D_80360434;
extern char D_803af484[];
extern char *sda_m69c0;
extern float sda2_m4e10;
extern double fn_802d1ea0(double, double);
float fn_80012ad0(float *);
u8 FUN_801ca6f4(P *, float, Tg *, void *, float);
void fn_801cad60(O *);
u8 FUN_801cb2bc(O *);
void *fn_802049ac(void *, int);
void fn_801806ac(H *, void *);
void fn_80180b20(H *, V3 *);
void fn_8018109c(H *);
u8 fn_80264810(Q *);
int fn_8027a074(void *, P *);
int fn_80280efc(void *, V3 *, int, P *, V3 *, float);
void fn_8027a14c(void *, int *);
void fn_80280ff4(void *, int *);
void fn_8021d764(void *, int *);
static inline int rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = rnd(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline float ang(Tg *g, P *p) { return fn_802d1ea0(g->x14 - p->x14.x, g->x1c - p->x14.z); }
static inline void setang(P *p, float a) {
    if (p->x50 != a) p->x1c4 = 1;
    p->x50 = a;
}
static inline u8 valid(H *h) {
    if (!h->x8.b0) return 0;
    if (h->xc) {
        Q *q = *h->xc;
        void *me = h;
        u32 id = h->x0;
        u8 ok = 0;
        if (me == q->x78 && id == q->x84) {
            if (q->x82 || (q->x0 && fn_80264810(q))) ok = 1;
        }
        return ok;
    }
    return 0;
}
static inline void stop(O *o) {
    if (o->x18 != -1) fn_8027a14c(sda_m69c0 + 0x148, &o->x18);
    if (o->x1c != -1) fn_80280ff4(sda_m69c0 + 0x208, &o->x1c);
}
void fn_801c9e1c(O *o) {
    float k;
    R *r;
    float tgt;
    float t;
    float delta;
    if (o->x10 && o->x14 != o->x10->h6) o->x10 = 0;
    k = 1.5707964f * D_80360434.x4;
    r = o->x4->x188->xc[o->x4->x1ac];
    if (o->x10) tgt = ang(o->x10, o->x4);
    else tgt = o->x4->x50;
    t = wrap(tgt - o->x4->x50);
    if (t > k) t = k;
    else if (t < -k) t = -k;
    k = wrap(t + o->x4->x50);
    fn_801cad60(o);
    switch (o->x2c) {
    case 0:
        setang(o->x4, k);
        if (!(o->x4->x198 >= 0.05f * r->x32)) break;
        o->x24 = 1.0f;
        o->x2c = 1;
    case 1:
        setang(o->x4, k);
        if (o->x4->x198 >= 0.05f * r->x33) {
            o->x2c = 3;
            break;
        }
        o->x24 += D_80360434.x4;
        if (o->x24 > 0.333f && fn_80012ad0(&t) < 0.7853982f && FUN_801ca6f4(o->x4, 0.925f, o->x10, o->x28, tgt)) {
            if (o->x30.x4 == 0) {
                void *s = fn_802049ac(D_803af484, 0x11);
                if (s) fn_801806ac(&o->x30, s);
            }
            if (o->x30.x4 && !valid(&o->x30)) fn_80180b20(&o->x30, &o->x4->x14);
            o->x18 = fn_8027a074(sda_m69c0 + 0x148, o->x4);
            {
                V3 v;
                P *pp = o->x4;
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
                o->x1c = fn_80280efc(sda_m69c0 + 0x208, &pp->x14, 0, pp, &v, -1.0f);
            }
            o->x24 = 0.0f;
            if (o->x18 != -1) o->x2c = 2;
        }
        break;
    case 2:
        if (o->x4->x198 >= 0.05f * r->x33) {
            stop(o);
            o->x2c = 3;
            break;
        }
        o->x24 += D_80360434.x4;
        if (FUN_801ca6f4(o->x4, 0.9f, o->x10, o->x28, tgt)) {
            setang(o->x4, k);
        } else if (o->x24 > 0.5f) {
            delta = wrap(tgt - o->x4->x50);
            if (fn_80012ad0(&delta) > 0.7853982f) {
                stop(o);
                o->x24 = 0.0f;
                o->x2c = 1;
            }
        }
        if (o->x24 > 0.4f && FUN_801cb2bc(o) && o->x24 > 0.5f) {
            stop(o);
            o->x24 = 0.0f;
            o->x2c = 1;
        }
        break;
    case 3:
        if (o->x20 != -1) fn_8021d764(sda_m69c0 + 0x1f8, &o->x20);
    case 4:
        setang(o->x4, k);
        if (o->x30.x4 && valid(&o->x30)) fn_8018109c(&o->x30);
        break;
    }
}
