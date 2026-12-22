/* 800ae6fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ae6fc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x61c]; int x61c; } AT;
typedef struct E { char p[6]; u16 h6; char p8[0x14 - 8]; float x14; float x18; float x1c; char p20[0x50 - 0x20]; float x50; char p54[0xc4 - 0x54];
    int xc4; char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0]; AT *x188; char p18c[0x194 - 0x18c];
    int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 f1b0; char p1b1[0x1c4 - 0x1b1]; u8 x1c4;
    char p1c5[0x30c - 0x1c5]; F8 f30c; char p30d[0x5d0 - 0x30d]; F8 f5d0; } E;
typedef struct S { F8 f0; char p1[3]; E *x4; char p8[0x10 - 8]; E *x10; unsigned int x14; u16 x18; char p1a[2]; int x1c; } S;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_800404ac(E *);
extern void fn_8015a14c(int, float *, int);
extern double fn_802d1ea0(double, double);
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
static inline void setang(E *e, float v) {
    if (e->x50 != v) e->x1c4 = 1;
    e->x50 = v;
}
void fn_800ae6fc(S *s, V3 *pos, E *t, u8 c, u16 k, int m) {
    E *e;
    int id;
    s->x4->f30c.a3 = 1;
    s->f0.a1 = 0;
    s->f0.a3 = 1;
    if (s->x4->xc4 == 0xe || s->x4->xc4 == 0xf || s->x4->xc4 == 0x4e || s->x4->xc4 == 0x37) s->f0.a3 = 0;
    id = 0x9a;
    if (c) {
        e = s->x4;
        id = 0x9b;
        switch (e->xc4) {
        case 0: case 7:
            if (e->x188->x61c != 0x50) fn_8015a14c(0x44, &e->x14, 0);
        }
    }
    s->x10 = t;
    if (t) s->x14 = t->h6;
    s->x18 = k;
    s->x1c = m;
    if (pos) setang(s->x4, fn_802d1ea0(pos->x - s->x4->x14, pos->z - s->x4->x1c));
    setanim(s->x4, id, 0.0f, 1.0f, 1);
    s->x4->f5d0.a1 = 1;
    if (s->x4->xc4 == 0) fn_800404ac(s->x4);
    if (t && t->xc4 == 0) fn_800404ac(t);
}
