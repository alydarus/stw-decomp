/* 80159cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_Play2D */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct N { struct N *x0; char p4[4]; struct N *x8; } N;
typedef struct { N *head; char p4[4]; u8 n; char p9[3]; } T;
typedef struct { u16 h0; u16 h2; T *tab; } G;
typedef struct { int x0; int x4; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f8; char p9[3]; int xc; } S;
extern G sda_m6e50;
extern int sda_m6630;
extern int Rng_int(void *, int);
extern void FxHandle2D_attach(S *, N *);
extern void FxHandle2D_play(S *);
static inline N *pick(N *n, int r) {
    int k = 0;
    while (n) {
        if (k == r) return n->x0;
        n = n->x8;
        k++;
    }
    return 0;
}

void SoundSystem_Play2D(int k) {
    S s;
    N *n = 0;
    s.x0 = 0;
    s.x4 = 0;
    s.f8.a = 0;
    s.xc = 0;
    if (k >= 0x4a && k < 0x66) {
        int r = Rng_int(&sda_m6630, ((u8 *)(&sda_m6e50)->tab)[(k - 0x4a) * (&sda_m6e50)->h2 * 0xc + 8] - 1);
        n = pick((&sda_m6e50)->tab[(k - 0x4a) * (&sda_m6e50)->h2].head, r);
    }
    if (n) {
        FxHandle2D_attach(&s, n);
        FxHandle2D_play(&s);
    }
}
