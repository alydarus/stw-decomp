/* 8003bf9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003bf9c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x0, x4, x8, xc, x10, x14, x18, x1c, x20, x24, x28, x2c, x30, x34, x38, x3c; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x23]; } Tb;
typedef struct { char p[0xa8]; Tb *xa8; M *xac; } O;
extern const float sda2_m7b58;
extern const float sda2_m7b70;
static inline u8 bone(Tb *t, int c) {
    u8 idx = (s8)c;
    if ((s8)c < 0x23) idx = t->x624[(s8)c];
    if (idx >= t->x4) idx = t->x624[0];
    return idx;
}
static inline M *mat(O *o, int idx) { return &o->xac[bone(o->xa8, idx)]; }
static inline void ident(M *m, float a, float b) {
    m->x0 = a; m->x14 = a; m->x28 = a; m->x3c = b;
    m->x30 = a; m->x20 = a; m->x10 = a;
    m->x34 = a; m->x24 = a; m->x4 = a;
    m->x38 = a; m->x18 = a; m->x8 = a;
    m->x2c = a; m->x1c = a; m->xc = a;
}
void fn_8003bf9c(O *o, int idx) {
    float x, y, z;
    M *m = mat(o, idx);
    z = m->x2c;
    y = m->x1c;
    x = m->xc;
    ident(mat(o, idx), sda2_m7b58, sda2_m7b70);
    mat(o, idx)->xc = x;
    mat(o, idx)->x1c = y;
    mat(o, idx)->x2c = z;
    mat(o, idx)->x3c = sda2_m7b70;
}
