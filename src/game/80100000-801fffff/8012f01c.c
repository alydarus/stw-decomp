/* 8012f01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f01c */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x30]; u8 x30h : 1, x30 : 7; char p31[0x38 - 0x31]; float x38; } C;
typedef struct { char p[0xc]; C *xc[1]; } B;
typedef struct { char p[0xc4]; int xc4; char pc8[0x188 - 0xc8]; B *x188; char p18c[0x198 - 0x18c]; float x198; char p19c[0x1ac - 0x19c]; int x1ac;
    char p1b0[0x24c - 0x1b0]; struct F8 x24c; struct F8 x24d; char p24e[0x254 - 0x24e]; int x254; char p258[0x30c - 0x258]; struct F8 x30c; char p30d[0x348 - 0x30d]; int x348; } A;
typedef struct { char p[0x2c]; A *x2c; char p30[0x60 - 0x30]; float x60; } O;
typedef struct { float x0; float x4; char p[8]; } DT;
extern DT D_80360434;
void fn_8012f01c(O *o, A *b) {
    C *c, *c2;
    A *a = o->x2c;
    float d1, d2;
    if (!a->x30c.a1 || a->x30c.a3) {
        if (!a->x30c.a5) return;
        a->x24c.a1 = 1;
        a->x24c.a4 = 1;
        a->x24d.a3 = 1;
        return;
    }
    if (a->x348 == 0) {
        o->x60 = D_80360434.x0;
        return;
    }
    if (a->xc4 == 0x38) {
        o->x60 = D_80360434.x0 + D_80360434.x4;
        return;
    }
    if (a->x348 != 2) return;
    c = a->x188->xc[a->x1ac];
    if (c->x30 != 1) return;
    c2 = b->x188->xc[b->x1ac];
    d1 = c->x38 - a->x198;
    if (c2->x30 != 1) return;
    d2 = c2->x38 - b->x198;
    if (b->x254 == 0x24) d2 -= 0.5f;
    if (d1 > d2) o->x60 = D_80360434.x0;
}

