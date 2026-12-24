/* 800dc8c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CollisionGroups_Disable */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct Q { char p[0xc]; unsigned xc; } Q;
typedef struct G { Q **a0; unsigned n4; unsigned *a8; unsigned nc; char pad[0x10]; } G;
typedef struct R { G *g; } R;
typedef struct En { char p[0x1a]; u8 b0:1; u8 rest:7; char q[5]; } En;
typedef struct W { En *x0; unsigned x4; } W;
extern W sda_m733c;
extern char D_80358f58[];
extern void ActiveCharacters_WakeCorpsesOnPlatform(char *, int);
static inline void setq(G *g, int v) {
    unsigned i;
    for (i = 0; i < g->n4; i++) {
        Q *q = g->a0[i];
        if (q == 0) break;
        if (v) q->xc |= 1; else q->xc &= ~1;
    }
    if (sda_m733c.x4 != 0) {
        unsigned j;
        for (j = 0; j < g->nc; j++) sda_m733c.x0[g->a8[j]].b0 = v;
    }
}
void CollisionGroups_Disable(R *r, int idx) {
    setq(&r->g[idx], 0);
    ActiveCharacters_WakeCorpsesOnPlatform(D_80358f58, idx);
}
