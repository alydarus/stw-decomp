/* 801e8408 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonManager_ResetState; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the Ladon manager as in 801e93f8. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct O {
    char p0[0x20]; int x20; int x24; char p28[8]; int x30; B8 f34;
    char p35[0xb7c - 0x35]; int messageType; int xb80; char pb84[0x20]; float xba4; int messageArg;
} O;
typedef struct S { char p[0x168]; char x168[1]; } S;
extern S *sda_m69c0;

extern void LadonDecays_Remove(char *, int *);
extern void fn_80066840(O *);
void LadonManager_ResetState(O *o) {
    float k;
    if (o->x24 != -1) LadonDecays_Remove(sda_m69c0->x168, &o->x24);
    if (o->x20 != -1) LadonDecays_Remove(sda_m69c0->x168, &o->x20);
    o->x30 = 0;
    k = (0.0f);
    o->messageType = 0;
    o->xb80 = 8;
    o->f34.b1 = 0;
    o->xba4 = k;
    o->messageArg = 0;
    o->f34.b0 = 0;
    o->f34.b3 = 0;
    o->f34.b4 = 0;
    o->x24 = -1;
    o->x20 = -1;
    fn_80066840(o);
}
