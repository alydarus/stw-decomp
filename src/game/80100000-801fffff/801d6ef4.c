/* 801d6ef4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d6ef4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0x18]; float x18; } P;
typedef struct { char p0[0x4b0]; P *x4b0; char p4b4[0x10]; P *x4c4; } Q;
typedef struct { char p0[0x18]; float x18; char p1c[0xac - 0x1c]; float xac; char pb0[0x188 - 0xb0]; Q *x188; char p18c[0x56c - 0x18c]; F8 x56c; F8 x56d; } A;
typedef struct X X;
extern u8 fn_801d7528(X *, A *);
static inline u8 busy(A *a) {
    u8 r = 0;
    if (a->x56c.h || a->x56c.f) r = 1;
    return r;
}
u8 fn_801d6ef4(X *x, A *a, A *b, u8 flag) {
    u8 ok;
    if (busy(a)) goto fail;
    if (!busy(b)) {
        if (!fn_801d7528(x, b)) goto fail;
    }
    ok = 0;
    if (flag) {
        float t = a->xac + a->x188->x4b0->x18;
        if (t + a->x18 >= b->x18) ok = 1;
    } else {
        if (a->x188->x4c4->x18 + a->x18 <= b->x18 + b->xac) ok = 1;
    }
    if (!ok) goto fail;
    a->x56c.h = 1;
    if (flag) a->x56d.a = 1;
    else a->x56d.b = 1;
    return 1;
fail:
    return 0;
}
