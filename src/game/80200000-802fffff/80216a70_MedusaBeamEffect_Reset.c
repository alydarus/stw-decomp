/* 80216a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Reset */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x54]; } B;
typedef struct { B b; u8 x54, x55; char pad[2]; float x58; } I;
typedef struct { char p[8]; } J;
typedef struct {
    int x0; int x4; float x8, xc; char p10[4]; int x14; float x18; u8 x1c; char p1d[0x34 - 0x1d];
    int x34; char p38[4]; int x3c; char p40[0x50 - 0x40];
    B x50; B xa4; I xf8; I x154; J x1b0[4]; I x1d0[10]; I x568[10];
} O;
extern void MedusaBeamLight_Clear(J *);
void MedusaBeamEffect_Reset(O *o) {
    int i;
    int i_1;
    o->x18 = 0.0f;
    o->x1c = 0;
    o->xc = 0.0f;
    o->x8 = 0.0f;
    o->x14 = 0;
    for (i = 0; i < 10; i++) {
        o->x1d0[i].x54 = 0;
        o->x1d0[i].x55 = 0;
        o->x1d0[i].x58 = 0.0f;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((J *)((char *)o->x1b0 + i * 8));
    for (i_1 = 0; i_1 < 10; i_1++) o->x568[i_1].x54 = 0;
    o->xf8.x54 = 0;
    o->x154.x54 = 0;
    o->x3c = 0;
    o->x34 = 0;
}
