/* 80216a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Reset */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x54]; } B;
typedef struct { B b; u8 on, hit; char pad[2]; float time; } I;
typedef struct { char p[8]; } J;
typedef struct {
    int x0; int x4; float x8, xc; char p10[4]; int state; float level; u8 split; char p1d[0x34 - 0x1d];
    int next_glow; char p38[4]; int glows; char p40[0x50 - 0x40];
    B lower; B upper; I blast_ring; I ring; J lights[4]; I glow[10]; I ground_rings[10];
} O;
extern void MedusaBeamLight_Clear(J *);
void MedusaBeamEffect_Reset(O *o) {
    int i;
    int i_1;
    o->level = 0.0f;
    o->split = 0;
    o->xc = 0.0f;
    o->x8 = 0.0f;
    o->state = 0;
    for (i = 0; i < 10; i++) {
        o->glow[i].on = 0;
        o->glow[i].hit = 0;
        o->glow[i].time = 0.0f;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((J *)((char *)o->lights + i * 8));
    for (i_1 = 0; i_1 < 10; i_1++) o->ground_rings[i_1].on = 0;
    o->blast_ring.on = 0;
    o->ring.on = 0;
    o->glows = 0;
    o->next_glow = 0;
}
