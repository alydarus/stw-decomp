/* 801a1c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupPool_StopAll; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. */
#include "match/ctx.h"
typedef struct { char p[0x5c]; } A;
typedef struct { char p[0x1e0]; } B;
typedef struct { char p[4]; int x4; int x8; int xc; int partners_used; A *glow; B *partner; A **glow_order; B **partner_order; } O;
extern void PickupGlow_Reset(A *);
extern void PickupTrail_Reset(B *);
void PickupPool_StopAll(O *o) {
    int j;
    int m;
    int i;
    int k;
    for (i = 0; i < o->xc; i++) PickupGlow_Reset(o->glow_order[i]);
    for (k = 0; k < o->x4; k++) o->glow_order[k] = &o->glow[k];
    o->xc = 0;
    for (j = 0; j < o->partners_used; j++) PickupTrail_Reset(o->partner_order[j]);
    for (m = 0; m < o->x8; m++) o->partner_order[m] = &o->partner[m];
    o->partners_used = 0;
}
