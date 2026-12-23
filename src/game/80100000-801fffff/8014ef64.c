/* 8014ef64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct T { char p[4]; float x4; } T;
typedef struct P { char p[0x236]; B8 f; } P;
typedef struct O { B8 f; char p1[3]; P *x4; char p8[0xc]; float x14; } O;
extern char D_80360434[];

extern u8 fn_8014f02c(O *, f32);
extern void fn_8014f0a4(O *, int);
void fn_8014ef64(O *o, f32 v) {
    float c;
    if (fn_8014f02c(o, v)) {
        o->f.b2 = 1;
        o->f.b1 = 1;
    } else {
        o->f.b2 = 0;
        o->f.b1 = 0;
    }
    c = (1.0f);
    o->x14 = o->x14 + ((T *)D_80360434)->x4;
    if (o->x14 > c) fn_8014f0a4(o, 0);
    {
        P *p = o->x4;
        if (!p->f.b5 && !p->f.b3) p->f.b5 = 1;
    }
}
