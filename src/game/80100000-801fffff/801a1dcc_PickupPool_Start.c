/* 801a1dcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupPool_Start; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. */
#include "match/ctx.h"
typedef struct { int tag; int val; void *src; } R;
typedef struct { char p[4]; int x4; char q[4]; int xc; char r[0x1c - 0x10]; void **glow_order; } L;
extern int PickupGlow_Start(void *, void *, void *, int);
R PickupPool_Start(L *l, void *a0, void *a1, int a2) {
    int new_var6;
    R t;
    int new_var2;
    L *new_var5;
    int new_var3;
    int k;
    if ((&t) != 0) {
    }
    t.tag = -1;
    t.val = 0;
    t.src = 0;
    new_var3 = l->x4;
    if (l->xc < new_var3) {
        new_var5 = l;
        new_var2 = PickupGlow_Start(new_var5->glow_order[new_var5->xc], a0, a1, a2);
        t.val = new_var2;
        l->xc = l->xc + 1;
        t.src = new_var5;
        t.tag = 5;
    }
    return t;
}
