/* 800b34b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b34b8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x31]; u8 x31; } AN;
typedef struct { char p[0xc]; AN *a[1]; } AT;
typedef struct { char p[0x52]; short x52; } X310;
typedef struct E { char p[0x14]; float x14; float x18; float x1c; char p20[0x50 - 0x20]; float x50; char p54[0xe0 - 0x54];
    char xe0[0x188 - 0xe0]; AT *x188; char p18c[0x194 - 0x18c];
    int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 f1b0; char p1b1[0x1c4 - 0x1b1]; u8 x1c4;
    char p1c5[0x233 - 0x1c5]; F8 f233; F8 f234; char p235; F8 f236; char p237[0x30c - 0x237]; F8 f30c; char p30d[3];
    X310 *x310; char p314[0x31a - 0x314]; short x31a; char p31c[0x544 - 0x31c]; int x544; char p548[0x588 - 0x548];
    struct E **x588; char p58c[0x598 - 0x58c]; int x598; } E;
typedef struct T2 { char p[0xc4]; int xc4; } T2;
typedef struct Q { unsigned int x0; char p4[0x78 - 4]; unsigned int *x78; char p7c[0x82 - 0x7c]; u16 x82; unsigned int x84; } Q;
typedef struct S { F8 f0; char p1[3]; E *x4; char p8[0x10 - 8]; int x10; unsigned int x14; unsigned int x18; F8 f1c; char p1d[3];
    Q **x20; } S;
extern char *sda_m69c0;
extern E *sda_m7708;
extern int sda_m6630;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80040524(T2 *);
extern void fn_80206810(int);
extern int fn_8021f290(char *, float *);
extern int fn_801596c4(int, int);
extern void fn_801806ac(unsigned int *, int);
extern u8 fn_80264810(Q *);
extern void fn_80180b20(unsigned int *, float *);
extern double fn_802d1ea0(double, double);
extern float fn_80206100(int *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, float start, float spd, u8 loop) {
    if (e->f1b0.a0) fn_8007b3ec(e->xe0);
    e->x1ac = id;
    e->x198 = start;
    e->x19c = spd;
    e->x194 = (int)(e->x198 / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->x1a0 = e->x198;
        e->x1a8 = e->x194 + 2;
        e->x1a4 = f2t(e->x1a8) - e->x1a0;
    }
    FUN_800abb38(e->xe0, e->xe0);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(E *e, float v) {
    if (e->x50 != v) e->x1c4 = 1;
    e->x50 = v;
}
static inline u8 qplay(Q *q, unsigned int *id) {
    unsigned int v = *id;
    u8 r = 0;
    if (id == q->x78 && v == q->x84) {
        if (q->x82 != 0 || (q->x0 != 0 && fn_80264810(q))) r = 1;
    }
    return r;
}
static inline u8 playing(S *s) {
    u8 r;
    if (!s->f1c.a0) r = 0;
    else if (s->x20) r = qplay(*s->x20, &s->x14);
    else r = 0;
    return r;
}
void fn_800b34b8(S *s, T2 *t, u8 flag) {
    E *e;
    E *g;
    float v;
    float a;
    s->f0.a1 = 0;
    if (flag) {
        s->x4->f30c.a0 = 1;
        if (t && t->xc4 == 0) fn_80040524(t);
        e = s->x4;
        if (e->f233.a1) {
            setanim(e, 0xc9, 0.0f, 0.0f, 0);
            s->x4->f236.a0 = 1;
            fn_80206810(s->x4->x544);
            return;
        }
        s->x10 = fn_8021f290(sda_m69c0 + 0x1a8, &e->x14);
        e = s->x4;
        v = e->x198 - 2.0f;
        if (v < 0.0f) v = 0.0f;
        e->x31a = e->x310->x52;
        setanim(s->x4, 0xc9, v, 1.0f, 1);
        e = s->x4;
        if (v < f2t(e->x188->a[e->x1ac]->x31 + 0x14)) e->f234.a1 = 1;
        return;
    }
    s->x10 = fn_8021f290(sda_m69c0 + 0x1a8, &s->x4->x14);
    if (s->x18 == 0) {
        fn_801806ac(&s->x14, fn_801596c4(0x45, 0));
        if (s->x18 != 0) {
            if (!playing(s)) fn_80180b20(&s->x14, &s->x4->x14);
        }
    }
    s->x4->f30c.a5 = 1;
    setanim(s->x4, 0xc9, 0.0f, 1.0f, 0);
    s->x4->f234.a1 = 1;
    e = s->x4;
    g = e->x598 ? *e->x588 : sda_m7708;
    a = fn_802d1ea0(g->x14 - e->x14, g->x1c - e->x1c);
    setang(s->x4, wrap(a + 3.1415927f * (0.25f - 0.5f * fn_80206100(&sda_m6630))));
}
