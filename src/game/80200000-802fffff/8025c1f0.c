/* 8025c1f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025c1f0 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x1c]; u8 x1c; char p1d[0x20 - 0x1d]; float x20; float x24; float x28; char p2c[0x3c - 0x2c]; u8 x3c; } W;
typedef struct { char p[0xd0]; W *xd0; } G;
typedef struct { char p[0x14]; float x14; float x18; float x1c; char p20[0x50 - 0x20]; float x50; char p54[0xe0 - 0x54]; char xe0[0x194 - 0xe0]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; struct F8 x1b0; char p1b1[0x1c4 - 0x1b1]; u8 x1c4; } E;
typedef struct { int x0; E *x4; } O;
extern G *sda_m62a8;
extern double fn_802d1ea0(double, double);
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *, int);
void fn_8025c1f0(O *o) {
    float a;
    E *p;
    float d;
    int n;
    {
        W *w = sda_m62a8->xd0;
        E *e = o->x4;
        a = fn_802d1ea0(w->x20 - e->x14, w->x28 - e->x1c);
    }
    p = o->x4;
    if (p->x50 != a) p->x1c4 = 1;
    p->x50 = a;
    p = o->x4;
    if (p->x1ac == 0xcc) {
        if (sda_m62a8->xd0->x3c != 0 || sda_m62a8->xd0->x1c == 0) {
            if (p->x1b0.a0) fn_8007b3ec(p->xe0);
            p->x1ac = 0xcd;
            p->x198 = 0.0f;
            p->x19c = 1.0f;
            p->x194 = p->x198 / 0.05f;
            p->x1b0.a0 = 1;
            p->x1a0 = p->x198;
            n = p->x194;
            p->x1a8 = n + 2;
            d = 0.05f * p->x1a8;
            p->x1a4 = d - p->x1a0;
            fn_800abb38(p->xe0, p->xe0, n);
        }
    }
}
