/* 80131d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct X { char p[0x24c]; F8 f24c; } X;
typedef struct R { char p[0xfc]; X *xfc; char p100[0x118 - 0x100]; float x118; int x11c; } R;
typedef struct Q { char p[0x5b]; u8 x5b; } Q;
typedef struct T { char p[0x310]; Q *x310; char p314[0x320 - 0x314]; float x320; } T;
typedef struct E { char p[0x340]; s8 x340; s8 x341; } E;
typedef struct P { char p[0x2c]; E *x2c; } P;
typedef struct O { char p[0x28]; R *x28; T *x2c; P *x30; char p34[8]; E *x3c; char p40[0xc]; int x4c; float x50; char p54[2]; F8 f56; char p57; int x58; } O;
extern void fn_80131e6c(O *, int);
static inline u8 busy(X *x) {
    u8 r = 1;
    if (!x->f24c.c) if (!x->f24c.b) r = 0;
    return r;
}
static inline u8 near(T *t, E *e) {
    u8 n = t->x310->x5b;
    u8 m = n * 5 >> 1;
    if (e->x340 >= n || e->x341 >= m) return 1;
    return 0;
}
void fn(O *o) {
    o->x50 -= o->x28->x118;
    if (!o->f56.a) {
        R *r = o->x28;
        if (busy(r->xfc)) {
            T *t = o->x2c;
            if (t->x320 < 225.0f) {
                if (o->x50 <= 0.0f || near(t, o->x3c)) {
                    if ((o->f56.b && t->x320 > 6.25f) || (r->x11c != 1 && t->x320 > 9.0f)) fn_80131e6c(o, 2);
                }
            }
        }
    }
    if (o->x4c == 1 && o->x3c != o->x30->x2c) {
        o->x3c = o->x30->x2c;
        o->x58 = 0;
        if (o->x30->x2c == 0) fn_80131e6c(o, 0);
    }
}
