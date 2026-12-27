/* 801f3234 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801f3234_cpp */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the two numbers of the shared header it builds three text lines of the leash camera page ("clip", "A", "D"). */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 f80 : 1; u8 f40 : 1; u8 f20 : 1; u8 rest : 5; } BF;
extern "C" u16 sda_m7ff4;
struct H { u16 v; H(u16 x) : v(x) {} };
struct Line {
    char p0[0x84]; int x84; float x88; u8 x8c, x8d, x8e, x8f; float x90; float x94; float x98; char p9c[4]; int xa0; int xa4; BF xa8; char pa9[3];
    Line(float b) {
        xa8.f80 = 0;
        x90 = 10.0f;
        x94 = 10.0f;
        x84 = -1;
        x8c = 0x7f;
        x8d = 0x7f;
        x8e = 0x7f;
        x8f = 0x80;
        xa4 = 0x1e;
        x98 = 0.0f;
        x88 = 15.0f;
        xa0 = sda_m7ff4;
        xa8.f20 = 0;
        xa8.f40 = 1;
        x90 = 30.0f;
        x94 = b;
        xa4 = 0x1e;
    }
    ~Line();
};
static H g1(0x7fff);
static H g2(0x4000);
/* the panels "clip", "A" and "D" of 801f279c */
Line D_803cc9b4(400.0f);
Line D_803cca6c(370.0f);
Line D_803ccb24(340.0f);
