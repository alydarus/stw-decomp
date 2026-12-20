/* 80293778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80293778 */
#include "match/ctx.h"
typedef struct { int a, b; } Rnd;
extern Rnd sda13_m6630;
int fn_80206140(Rnd *, int, int);
f32 fn_80206100(Rnd *);
typedef struct { int a; u8 c; u16 h0e; u16 h10; f32 f14; u8 b18, b19, b1a, b1b; f32 f1c; u8 b20; } Prm;
struct C { u8 pad[4]; u16 cap; u16 n; int pad8; int **arr; u8 q[1]; };
void fn_802938e0(int *, int, int, Prm *, void *);
void fn_80293778(struct C *c, int a, int b) {
    Prm prm;
    u8 t;
    int r;
    u16 h0;
    u16 h1;
    u8 s;
    f32 x, y;
    h0 = fn_80206140(&sda13_m6630, 0x50, 0x78);
    h1 = fn_80206140(&sda13_m6630, 100, 200);
    s = fn_80206140(&sda13_m6630, 0x28, 0x78);
    t = fn_80206140(&sda13_m6630, 0x28, 0x3c);
    x = 0.75f * s;
    if (x >= 0.0f) r = (int)(x + 0.5f);
    else r = (int)(x - 0.5f);
    y = 2.0f * fn_80206100(&sda13_m6630) + -1.0f;
    prm.a = a;
    prm.c = 0x5a;
    prm.h0e = h0;
    prm.h10 = h1;
    prm.f14 = 0.9999f;
    prm.f1c = y;
    prm.b20 = 4;
    prm.b18 = r;
    prm.b19 = s >> 3;
    prm.b1a = s;
    prm.b1b = t;
    if (c->n < c->cap) {
        fn_802938e0(c->arr[c->n], a, b, &prm, &c->q);
        c->n = c->n + 1;
    }
}
