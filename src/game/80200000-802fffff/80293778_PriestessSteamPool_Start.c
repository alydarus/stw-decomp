/* 80293778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func PriestessSteamPool_Start */
#include "match/ctx.h"
typedef struct { int a, b; } Rnd;
extern Rnd sda13_m6630;
int Rng_range(Rnd *, int, int);
f32 Rng_float(Rnd *);
typedef struct { void *a; u8 c; u16 h0e; u16 h10; f32 f14; u8 b18, b19, b1a, b1b; f32 f1c; u8 b20; } Prm;
struct C { u8 pad[4]; u16 cap; u16 n; int pad8; int **arr; u8 q[1]; };
void PriestessSteamParticle_Start(int *, void *, void *, Prm *, void *);
void PriestessSteamPool_Start(struct C *c, void *a, void *b) {
    Prm prm;
    u8 t;
    int r;
    u16 h0;
    u16 h1;
    u8 s;
    f32 x, y;
    h0 = Rng_range(&sda13_m6630, 0x50, 0x78);
    h1 = Rng_range(&sda13_m6630, 100, 200);
    s = Rng_range(&sda13_m6630, 0x28, 0x78);
    t = Rng_range(&sda13_m6630, 0x28, 0x3c);
    x = 0.75f * s;
    if (x >= 0.0f) r = (int)(x + 0.5f);
    else r = (int)(x - 0.5f);
    y = 2.0f * Rng_float(&sda13_m6630) + -1.0f;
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
        PriestessSteamParticle_Start(c->arr[c->n], a, b, &prm, &c->q);
        c->n = c->n + 1;
    }
}
